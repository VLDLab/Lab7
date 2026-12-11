#pragma once

#include <string>

class Shipment {
public:
    virtual ~Shipment() = default;

    virtual std::string describe() const {
        return "Базове відправлення";
    }
    virtual int tariffUah() const { return 0; }
    virtual int deliveryDays() const { return 0; }
    virtual Shipment* clone() const { return new Shipment(*this); }
};