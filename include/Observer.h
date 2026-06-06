//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_OBSERVER_H
#define IMPRESORAS_OBSERVER_H
#include <vector>
#include "ticket_printer_concept.h"
template<class Event, HandlerConcept<Event> HandlerType>            //HandlerType Tipo del Observer
class EventBus {                                    //Subject
    size_t counter= 0;
    std::vector<std::pair<int,HandlerType>> handlers;
public:
    std::size_t subscribe(HandlerType handler) {
        handlers.push_back({++counter,handler});     //Suscribe del Subject
        return counter;
    };
    void publish(const Event& event) const {
                                                    //Notify del Subject
        for (auto handler: handlers) {
            handler(event);                         //Tipo Callable
        }
    }
};
#endif //IMPRESORAS_OBSERVER_H