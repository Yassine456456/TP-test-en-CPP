#pragma once

#include <string>

class Sensor {
private:
    std::string sensorId{};
    std::string model{};
    std::string location{};
    int installationYear{};
    double samplingRateHz{};
    double powerDrawMw{};
    bool isOutOfOrder{};

public:
    Sensor() = default;

    Sensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder);

    Sensor(const Sensor&) = default;
    virtual ~Sensor() = default;

    std::string getSensorId() const;
    void setSensorId(std::string value);

    std::string getModel() const;
    void setModel(std::string value);

    std::string getLocation() const;
    void setLocation(std::string value);

    int getInstallationYear() const;
    void setInstallationYear(int value);

    double getSamplingRateHz() const;
    void setSamplingRateHz(double value);

    double getPowerDrawMw() const;
    void setPowerDrawMw(double value);

    bool getIsOutOfOrder() const;
    void setIsOutOfOrder(bool value);

    void calibrate() const;

    virtual std::string getType() const;

    virtual void printInfo() const;
};
