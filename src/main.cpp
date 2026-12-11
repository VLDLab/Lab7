#include "Document.h"
#include "OversizedCargo.h"
#include "ShipmentCatalog.h"

#include <iostream>
#include <memory>

#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif

void takeByValue(Shipment shipment) {
    std::cout << "За значенням: " << shipment.describe() << '\n';
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    Document example(true);
    std::cout << "Через посилання: ";
    printShipment(example, std::cout);
    takeByValue(example);


    ShipmentCatalog catalog;
    catalog.add(std::make_unique<Document>(false));
    catalog.add(std::make_unique<Document>(true));
    catalog.add(std::make_unique<OversizedCargo>(40));

    std::cout << "Каталог відправлень\n";
    catalog.printCatalog(std::cout);

    std::cout << "\nСума тарифів: "
        << catalog.totalTariffUah() << " грн\n";

    if (const Shipment* longest = catalog.longestDelivery()) {
        std::cout << "Найдовша доставка: " << longest->describe()
            << " — " << longest->deliveryDays() << " дн.\n";
    }

    const auto fastShipments = catalog.filter([](const Shipment& shipment) {
        return shipment.deliveryDays() <= 2;
        });

    std::cout << "\nДоставка до 2 днів включно:\n";
    for (const auto& description : fastShipments) {
        std::cout << description << '\n';
    }
}