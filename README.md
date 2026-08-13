# AUTOSAR Classic from scratch!

You just need a notepad for everything!🙃

#Temperature Control Project

A compact AUTOSAR Classic layered project demonstrating a temperature-driven motor control system.

## Overview

This repository is a personal learning-focused AUTOSAR example that models a control system where temperature is measured from a sensor, processed by the application layer, and used to control a cooling fan or motor behavior.

The design follows a layered AUTOSAR structure:

- Application layer handles control logic
- ECU abstraction layer reads sensor values and drives actuators
- MCAL layer provides hardware access such as ADC and DIO
- RTE layer connects software components and interfaces
- Interface files define data types and communication contracts

## System Behavior

The application logic performs the following decisions based on temperature:

- 50°C to 75°C → fan runs at low speed
- Above 75°C → fan runs at full speed
- Below 50°C → motor is stopped

This is a simplified embedded control example intended to demonstrate AUTOSAR-style architecture and software component interaction.

## Repository Structure

- `ASW_Layer/` – Application layer
  - `ASW.c` – temperature control logic
  - `ASW.arxml` – application software component description
- `ECUAbstraction_Layer/` – ECU abstraction layer
  - `EcuAbstraction.c` – ADC reading and motor control implementation
  - `ECU_abstraction_SWC.arxml` – ECU abstraction component definition
  - `EcuAbstraction_swc.arxml` – additional component description
- `Interfaces/` – AUTOSAR interface definitions
  - `Data_type_configuration.arxml`
  - `interfaces_confirguration.axml`
- `MCAL_Layer/` – Microcontroller abstraction layer
  - `ADCDriver/` – ADC driver files
  - `DIODriver/` – DIO driver files
- `RTE_Layer/` – Runtime environment integration
  - `Composition.arxml`

## Project Highlights

- AUTOSAR Classic layered architecture example
- Sensor input via ADC-based temperature measurement
- Control logic implemented at the application layer
- RTE communication used between software components
- Suitable for study, classroom demonstration, and architecture exploration

## Notes

This project is intended for personal study purposes. It does not represent a complete production-ready AUTOSAR implementation or a full embedded toolchain setup.

## GitHub Repository Details

Suggested values for publishing this project:

- Repository name: `autosar-classic-from-scratch`
- Description: `AUTOSAR Classic layered project for temperature-based motor control.`
- Topics:
  - `autosar`
  - `embedded`
  - `c`
  - `software-architecture`
  - `ecu`
  - `embedded-systems`

## Getting Started

1. Clone the repository.
2. Open the project in an IDE or AUTOSAR development environment.
3. Inspect the layer structure and communication flow.
4. Extend the code or interface definitions as needed for your target platform.

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for details.

## Author

Godwin George

Prepared for personal studies!
