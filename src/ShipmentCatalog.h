#pragma once

#include "PrintShipment.h"
#include "Shipment.h"

#include <functional>
#include <string>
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

    long long totalTariffUah() const {
        long long total = 0;

        for (const auto& item : items_) {
            total += item->tariffUah();
        }

        return total;
    }

    const Shipment* longestDelivery() const {
        const Shipment* longest = nullptr;

        for (const auto& item : items_) {
            if (longest == nullptr ||
                item->deliveryDays() > longest->deliveryDays()) {
                longest = item.get();
            }
        }

        return longest;
    }

    std::vector<std::string> filter(
        const std::function<bool(const Shipment&)>& predicate) const {
        std::vector<std::string> descriptions;

        for (const auto& item : items_) {
            if (predicate(*item)) {
                descriptions.push_back(item->describe());
            }
        }

        return descriptions;
    }

private:
    std::vector<std::unique_ptr<Shipment>> items_;
};