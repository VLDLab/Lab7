#include "Document.h"
#include "OversizedCargo.h"

#include <iostream>

int main() {
    Document document(false);
    OversizedCargo cargo(40);

    std::cout << document.describe() << " | "
        << document.tariffUah() << " грн | "
        << document.deliveryDays() << " дн.\n";

    std::cout << cargo.describe() << " | "
        << cargo.tariffUah() << " грн | "
        << cargo.deliveryDays() << " дн.\n";
}