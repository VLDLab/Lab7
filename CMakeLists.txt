cmake_minimum_required(VERSION 3.16)
project(Lab7Delivery LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(ENABLE_SANITIZERS "Enable AddressSanitizer and UBSan" OFF)

if(ENABLE_SANITIZERS)
    add_compile_options(-g -fsanitize=address,undefined -fno-omit-frame-pointer)
    add_link_options(-fsanitize=address,undefined)
endif()

if(MSVC)
    add_compile_options(/utf-8)
endif()


add_executable(delivery
    src/main.cpp
    src/Shipment.h
    src/Document.h
    src/OversizedCargo.h
 "src/PrintShipment.h" "src/ShipmentCatalog.h")