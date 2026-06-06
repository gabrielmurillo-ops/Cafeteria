//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_TICKET_PRINTER_ADAPTER_H
#define IMPRESORAS_TICKET_PRINTER_ADAPTER_H
#include "Order.h"
#include<sstream>
template<class AdaptedTicketPrinter, class OrderType>
struct TicketPrinterAdapter {
    AdaptedTicketPrinter& legacy;
    void print(const OrderType& order) const {
        auto size_text = [](Size size) -> std::string_view {
            switch (size) {
                case Size::Small: return "small";
                case Size::Medium: return "medium";
                case Size::Large: return "large";
            }
            return "unknown";
        };
        std::ostringstream text;
        text
<< "TICKET\n"
<< "Client: " << order.customer_name << "\n"
<< "Beverage: " << order.drink << "\n"
<< "Size: " << size_text(order.size);
        legacy.plain_old_format(text.str());
    }
};
#endif //IMPRESORAS_TICKET_PRINTER_ADAPTER_H