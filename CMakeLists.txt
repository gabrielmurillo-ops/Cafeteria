cmake_minimum_required(VERSION 4.1)
project(Impresoras)

set(CMAKE_CXX_STANDARD 20)

add_executable(Impresoras main.cpp
        Cliente.h
        Builder.h
        Order.h
        Observer.h
        ticket_printer_adapter.h)
