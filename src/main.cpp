#include "Document.h"
#include "OversizedCargo.h"
#include "ShipmentCatalog.h"

#include <iostream>
#include <memory>

#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    ShipmentCatalog catalog;
    catalog.add(std::make_unique<Document>(false));
    catalog.add(std::make_unique<Document>(true));
    catalog.add(std::make_unique<OversizedCargo>(40));

    std::cout << "Каталог відправлень\n";
    catalog.printCatalog(std::cout);
}