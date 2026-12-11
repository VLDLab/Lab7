#pragma once

#include "Shipment.h"

class Document final : public Shipment {
public:
    explicit Document(bool urgent) : urgent_(urgent) {}

    std::string describe() const override {
        return urgent_ ? "Терміновий документ" : "Звичайний документ";
    }

    int tariffUah() const override {
        return urgent_ ? 80 : 50;
    }

    int deliveryDays() const override {
        return urgent_ ? 1 : 2;
    }

    Document* clone() const override {
        return new Document(*this);
    }

private:
    bool urgent_;
};