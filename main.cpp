#include <iostream>

#include "HumiditySensor.h"
#include "TemperatureSensor.h"
#include "WeatherStation.h"
#include "WindSensor.h"

int main() {
    Sensor unknown("snr-0031", "DHT22", "Toit - mat nord", 2021, 0.5, 12, false);
    TemperatureSensor temperature("snr-0032", "TMP36", "Toit", 2022, 1, 5, false, 165);
    HumiditySensor humidity("snr-0033", "DHT22", "Toit", 2023, 0.5, 12, true, 2);
    WindSensor wind("snr-0034", "AN-3", "Mat nord", 2024, 10, 65, false, 3);

    WeatherStation station("Station meteo du toit");
    station.addSensor(&wind);
    station.addSensor(&humidity);
    station.addSensor(&temperature);
    station.listSensors();

    temperature.calibrate();
    humidity.calibrate();

    std::cout << "Type predit pour " << unknown.getSensorId() << " : "
              << station.predictSensorTypeWithKNN(&unknown, 3) << '\n';
    return 0;
}
