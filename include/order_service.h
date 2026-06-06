//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_ORDER_SERVICE_H
#define IMPRESORAS_ORDER_SERVICE_H
#include "ticket_printer_concept.h"
#include "Order.h"
#include "Observer.h"
#include "event.h"
template<TicketPrinter<DrinkOrder> Printer, class HandlerType>
class OrderService {
    Printer& printer;
    EventBus<OrderCreatedEvent, HandlerType>& events;
public:
    OrderService(Printer& printer, EventBus<OrderCreatedEvent, HandlerType>&
    events)
    : printer{printer}, events{events} {}
    void confirm(const DrinkOrder& order) {
        printer.print(order);
        events.publish(OrderCreatedEvent{order});
    }
};
#endif //IMPRESORAS_ORDER_SERVICE_H