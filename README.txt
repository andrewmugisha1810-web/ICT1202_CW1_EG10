Repository link :https://github.com/andrewmugisha1810-web/ICT1202_CW1_EG10.git
Final tag       : cw1-final
Commit ID       : 651e7607266f54c8672a64796073ad66aabc4a24

Group number    : EG10
Case and version: Boda Boda Fare Calculator - Parcel Delivery version E
                  (weight band + destination zone + optional express fee)
Client          : Chairperson, Boda Boda Stage

MEMBERS 
NAME	             REG.NO	           ROLE
ANDREW MUGISHA	   VU-BSF-2607-3469-EVE	CODER &ANALYST
KISONGOCH ANNABEL  VU-BIT-2607-3013-EVE	PSEUDO CODE WRITER
NALUNKUMA HARRIET  VU-BIT-2607-2471-EVE	FLOWCHART DESIGNER
NUWAGABA IAN       VU-DIT-2607-3552-EVE	CODER
AKAMPIRILA BERINDA VU-BIT-2611-0292-EVE	TESTER
MUKITE PRISCA	   VU-BIT-2507-3236-EVE	DOCUMENTOR
ALPHONSE EUGENE	   VU-BSF-2607-2925-EVE	DOCUMENTOR
OCHOLA MARK	   VU-BCS-2607-4038-EVE	TESTER
LUBEGA SHANAN      VU-BCS-2607-2744-EVE DOCUMENTOR

The program includes the following features:

 1 Accepts parcel weight, destination zone and express-delivery choice.
 2 Checks that the parcel weight is greater than 0 kg and does not
    exceed 30 kg.
 3 Checks that the destination zone is between 1 and 3.
 4 Accepts the express-delivery response as 1/y for yes or 0/n for no.
 5 Calculates the delivery fee using the applicable weight band,
    destination zone and express fee.
 6 Generates a receipt number automatically.
 7 Displays the date and time on the delivery slip.
 8 Allows the user to enter the cash received.
 9 Calculates and displays change when the customer pays enough.
 10 Displays the amount still due when the cash received is less than
    the total.
 11 Allows the user to enter 0 to skip the cash calculation.


OUR OWN EXTENSIONS
1. Receipt number and date/time printed on the slip.
2. Cash received: works out change, or shows how much cash is short.
3. Maximum weight check (30kg): parcels too heavy for a boda boda are rejected.

 Parcel Weight Charges

-   Up to and including 5 kg: UGX 3,000
-   Over 5 kg up to and including 15 kg: UGX 5,000
-   Over 15 kg up to and including 30 kg: UGX 8,000

The program accepts a parcel weight greater than 0 kg and not exceeding
30 kg.

 Destination zone charges

-   Zone 1 – Within town: UGX 0
-   Zone 2 – Nearby: UGX 2,000
-   Zone 3 – Far: UGX 4,000
 Express delivery

-   Express delivery selected (1 or y): UGX 2,500
-   Normal delivery selected (0 or n): UGX 0

The total delivery charge is calculated as:

TOTAL = WEIGHT FEE + ZONE FEE + EXPRESS FEE


HOW TO COMPILE AND RUN THE PROGRAM
Requirements: - A computer with a C compiler, such as Dev_c++. - A terminal
or command prompt.

Step 4: Run the program.

On Windows:

    boda_fare.exe

On Linux:

    ./boda_fare

6.  INPUT VALIDATION

The program checks the user’s entries before calculating the delivery
charge.

-   Parcel weight must be a number greater than 0 and not above 30 kg.
-   Destination zone must be 1, 2 or 3.
-   Express-delivery input must be 1, y, 0 or n.
-   Cash received must be a non-negative whole number.

When an invalid weight, zone or express-delivery response is entered,
the program displays an error message and does not proceed with the
calculation.

   PROJECT DOCUMENTATION

The project documentation includes the program source code, pseudocode,
flowchart, test evidence, design decisions and individual contribution
statements. These documents explain the design, implementation and
testing of the Boda Boda Fare Calculator.

  CONCLUSION

The Boda Boda Fare Calculator provides a simple way of calculating
parcel delivery charges based on weight, destination and delivery speed.
It also provides a delivery slip and optional cash-change calculation.
The project demonstrates the use of input, output, constants, selection
statements, calculations and input validation in the C programming
language.




