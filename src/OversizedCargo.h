#pragma once

#include "Shipment.h"

#include <limits>
#include <stdexcept>
#include <string>

class OversizedCargo final : public Shipment {
public:
    explicit OversizedCargo(int weightKg) : weightKg_(weightKg) {
        if (weightKg <= 0) {
            throw std::invalid_argument("Маса має бути додатною");
        }

        if (weightKg > (std::numeric_limits<int>::max() - 150) / 10) {
            throw std::out_of_range("Маса завелика для розрахунку тарифу");
        }
    }

    std::string describe() const override {
        return "Габаритний вантаж (" + std::to_string(weightKg_) + " кг)";
    }

    int tariffUah() const override {
        return 150 + 10 * weightKg_;
    }

    int deliveryDays() const override {
        return weightKg_ <= 30 ? 3 : 5;
    }

    OversizedCargo* clone() const override {
        return new OversizedCargo(*this);
    }

private:
    int weightKg_;
};