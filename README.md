
# ICT1202 Coursework One – Group EG10

## Project Title
Boda Boda Fare Calculator – Parcel Delivery Charging System

## Project Overview
This project is a C-based parcel delivery charging system developed for 
the Chairperson of Boda Boda Stage.

The system calculates parcel delivery charges based on three factors:
- Parcel weight.
- Destination zone.
- Optional express delivery service.

The project is based on Case 5, Version E of the ICT1202 Programming 
Fundamentals Coursework.

## Group Information

- **Group:** EG10
- **Client:** Chairperson, Boda Boda Stage
- **Programming Language:** C
- **Case:** 5
- **Version:** E

## Charging Structure

### 1. Parcel Weight Charges

| Weight Range | Charge |
|---|---:|
| Up to 5 kg | UGX 3,000 |
| Over 5 kg up to 15 kg | UGX 5,000 |
| Over 15 kg up to 30 kg | UGX 8,000 |

The permitted parcel weight is greater than 0 kg and not more than 30 kg.

### 2. Destination Zone Charges

| Zone | Destination | Charge |
|---|---|---:|
| 1 | Within town | UGX 0 |
| 2 | Nearby | UGX 2,000 |
| 3 | Far | UGX 4,000 |

### 3. Express Delivery

| Selection | Service | Charge |
|---|---|---:|
| 1 or y | Express delivery | UGX 2,500 |
| 0 or n | Normal delivery | UGX 0 |

## Calculation Formula

**Total Delivery Charge = Weight Fee + Zone Fee + Express Fee**

## Project Features

- Accepts parcel weight, destination zone and express delivery selection.
- Validates parcel weight and destination zone.
- Calculates delivery charges using the defined charging structure.
- Generates a receipt number.
- Displays the date and time on the delivery slip.
- Provides an optional cash payment and change calculation.

## Repository Structure

- `src/` – C source code.
- `design/` – System design documents, including the IPO table, pseudocode 
and flowchart.
- `tests/` – Test evidence and screenshots.
- `contributions/` – Individual group member contribution statements.
- `README.txt` – Additional project documentation.
- `DESIGN_DECISIONS.txt` – Project design decisions.

## Main Source File

`src/cw1_EG10.c`

## Project Documentation

The repository contains the source code, system design documents, testing 
evidence, design decisions and individual contribution statements.

