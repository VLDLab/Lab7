#pragma once

#include "Shipment.h"

#include <ostream>

inline void printShipment(const Shipment& shipment, std::ostream& out) {
    out << shipment.describe() << " | "
        << shipment.tariffUah() << " грн | "
        << shipment.deliveryDays() << " дн.\n";
}