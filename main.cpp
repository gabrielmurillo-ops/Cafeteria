#include <iostream>
#include <vector>
#include<sstream>
enum class Size { Small, Medium, Large };
struct DrinkOrder {
    std::string customer_name;
    std::string drink;
    Size size{};
    std::vector<std::string> extras;
    bool oat_milk = false;
};
struct OrderCreatedEvent {
    DrinkOrder order;
};
template<class T, class OrderType>
concept TicketPrinter =
requires(T printer, const OrderType& order) {
    printer.print(order);
};
template<class T>
class Builder {
    T value;
public:
    template<class Field, class V>
        Builder& set(Field T::* field, V&& value) &;
    template<class Field, class V>
    Builder&& set(Field T::* field, V&& value) &&;
    T build() &&;
};
class LegacyTicketPrinter {
    std::ostream& output;
public:
    explicit LegacyTicketPrinter(std::ostream& output) : output{output} {}
    void plain_old_format(std::string_view text) const {
        output << "[LEGACY-TICKET]\n" << text << "\n";
    }
};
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
        text << "TICKET\n"
        << "Client: " << order.customer_name << "\n"
        << "Beverage: " << order.drink << "\n"
        << "Size: " << size_text(order.size);
        legacy.plain_old_format(text.str());
    }
};
template<class Event, class HandlerType>
class EventBus {
public:
    std::size_t subscribe(HandlerType handler);
    void publish(const Event& event) const;
};
template<TicketPrinter<DrinkOrder> Printer, class HandlerType>
class OrderService {
    Printer& printer;
    EventBus<OrderCreatedEvent, HandlerType>& events;
public:
    OrderService(Printer& printer, EventBus<OrderCreatedEvent, HandlerType>&
   events)
    : printer{printer}, events{events} {}
};
int main() {
        return 0;
    }