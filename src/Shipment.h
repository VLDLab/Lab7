#pragma once

#include <string>

class Shipment {
public:
    virtual ~Shipment() = default;

    virtual std::string describe() const = 0;
    virtual int tariffUah() const = 0;
    virtual int deliveryDays() const = 0;

    virtual Shipment* clone() const = 0;
};