#pragma once

#include "PrintShipment.h"
#include "Shipment.h"

#include <memory>
#include <ostream>
#include <stdexcept>
#include <utility>
#include <vector>

class ShipmentCatalog {
public:
    void add(std::unique_ptr<Shipment> shipment) {
        if (!shipment) {
            throw std::invalid_argument("Порожнє відправлення");
        }

        items_.push_back(std::move(shipment));
    }

    void printCatalog(std::ostream& out) const {
        for (const auto& item : items_) {
            printShipment(*item, out);
        }
    }

private:
    std::vector<std::unique_ptr<Shipment>> items_;
};