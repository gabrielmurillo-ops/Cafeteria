//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_TICKET_PRINTER_CONCEPT_H
#define IMPRESORAS_TICKET_PRINTER_CONCEPT_H
template<class T, class OrderType>
concept TicketPrinterConcept=
requires(T printer, const OrderType& order)
{
  printer.print(order);
};
template<class T, class EventType>
concept HandlerConcept=
requires(T callable, const EventType& order)
{
  printer.print(order);
};
#endif //IMPRESORAS_TICKET_PRINTER_CONCEPT_H