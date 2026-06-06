//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_LEGACYPRINTER_H
#define IMPRESORAS_LEGACYPRINTER_H
#include<iostream>
class LegacyTicketPrinter {
    std::ostream& output;
public:
    explicit LegacyTicketPrinter(std::ostream& output) : output{output} {}
    void plain_old_format(std::string_view text) const {
        output << "[LEGACY-TICKET]\n" << text << "\n";
    }
};
#endif //IMPRESORAS_LEGACYPRINTER_H