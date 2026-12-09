#include <stdio.h>
#include "medical_center.h"

int main() {
    MedicalCenter center;
    createMedicalCenter(4, &center);

    Patient_t p1 = { "Kovacs Janos",  "1850101123456",{ 1985, 1, 1 },  DIABETES };
    Patient_t p2 = { "Nagy Anna",     "2900515234567",{ 1990, 5, 15 }, ASTHMA };
    Patient_t p3 = { "Szabo Peter",   "1750320345678",{ 1975, 3, 20 }, MIGRAINES };
    Patient_t p4 = { "Toth Maria",    "2020808456789",{ 2002, 8, 8 },  ALLERGIES };
    Patient_t p5 = { "Varga Gabor",   "1991111567890",{ 1999, 11, 11 }, ANEMIA };

    printf("=== 1. Ures sor ===\n");
    printf("isEmpty: %s\n", isEmpty(center) ? "igen" : "nem");
    display(center);

    printf("\n=== 2. enqueue (4 beteg) ===\n");
    enqueue(&center, p1);
    enqueue(&center, p2);
    enqueue(&center, p3);
    enqueue(&center, p4);
    display(center);
    printf("isFull: %s\n", isFull(center) ? "igen" : "nem");

    printf("\n=== 3. enqueue tele soron (hibauzenet kell) ===\n");
    enqueue(&center, p5);

    printf("\n=== 4. findPatient ===\n");
    int pos = findPatient(center, "2900515234567");
    printf("Nagy Anna pozicioja: %d\n", pos);
    pos = findPatient(center, "0000000000000");
    printf("Nem letezo CNP: %d\n", pos);

    printf("\n=== 5. dequeue ===\n");
    Patient_t served = dequeue(&center);
    printf("Kiszolgalt beteg: ");
    printPatient(served);
    printf("\n");
    display(center);

    printf("=== 6. koerbeforgas: uj beteg a felszabadult helyre ===\n");
    enqueue(&center, p5);
    display(center);
    printf("Varga Gabor pozicioja a tombben: %d (front=%d, rear=%d)\n",
        findPatient(center, "1991111567890"), center.front, center.rear);

    printf("\n=== 7. mindenki kiszolgalasa ===\n");
    while (!isEmpty(center)) {
        printf("Kiszolgalva: ");
        printPatient(dequeue(&center));
    }
    printf("\n");
    display(center);
    dequeue(&center);                 // ures sorbol valo kivetel
    findPatient(center, "1");         // keresés ures sorban

    destroyMedicalCenter(&center);
    return 0;
}
