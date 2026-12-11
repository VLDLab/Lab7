#include "Document.h"
#include "OversizedCargo.h"
#include "PrintShipment.h"

#include <iostream>

#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif

int main() {
    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif


    Document document(false);
    OversizedCargo cargo(40);

    printShipment(document, std::cout);
    printShipment(cargo, std::cout);
}