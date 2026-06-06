cmake_minimum_required(VERSION 4.1)
project(Impresoras)

set(CMAKE_CXX_STANDARD 20)

add_executable(Impresoras main.cpp
        include/Cliente.h
        include/Builder.h
        include/Order.h
        include/Observer.h
        include/ticket_printer_adapter.h
        include/ticket_printer_concept.h
        include/event.h
        include/legacyprinter.h
        include/order_service.h
        test/test.h
        test/test_builder_create_full_order.h)
