#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight, baseFare, excessFee;

    printf("Enter travel class (E / Economy, B / Business): ");
    scanf(" %c", &travelClass);

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);
    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    if (travelClass == 'B' || travelClass == 'b') {
        return 6500.00f;
    } else {
        return 2500.00f;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance, excessWeight;
    float excessFee = 150.00f; 

    if (travelClass == 'B' || travelClass == 'b') {
        allowance = 40.0f;
    } else {
        allowance = 20.0f;
    }

    if (baggageWeight > allowance) {
        excessWeight = baggageWeight - allowance;
        
        return excessWeight * excessFee;
    } else {
        return 0.0f;
    }
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;

    printf("\n---BOARDING SUMMARY---\n");
    if (travelClass == 'B' || travelClass == 'b') {
        printf("Class: Business\n");
    } else {
        printf("Class: Economy\n");
    }
    printf("Baggage Weight: %.1f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);
    printf("------------------------------\n");
}































