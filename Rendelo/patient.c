#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include "patient.h"

const char* getDiseaseName(enum Disease disease) {
    static const char* names[] = {
        "INFLUENZA", "DIABETES", "CANCER", "HYPERTENSION", "ASTHMA",
        "HEPATITIS", "DEPRESSION", "MIGRAINES", "ANEMIA", "OBESITY", "ALLERGIES"
    };
    if (disease < INFLUENZA || disease > ALLERGIES) return "UNKNOWN";
    return names[disease];
}

void readPatient(Patient_t* patient) {
    int d;
    printf("Name: ");
    scanf(" %39[^\n]", patient->name);          // tobbszavas nev
    printf("CNP: ");
    scanf(" %13s", patient->CNP);
    printf("Birth date (year month day): ");
    scanf("%d %d %d", &patient->birthDate.year,
        &patient->birthDate.month,
        &patient->birthDate.day);
    printf("Disease (0-10): ");
    scanf("%d", &d);
    patient->disease = (enum Disease)d;
}

void printPatient(Patient_t patient) {
    printf("%s, CNP: %s, born: %04d-%02d-%02d, disease: %s\n",
        patient.name, patient.CNP,
        patient.birthDate.year, patient.birthDate.month, patient.birthDate.day,
        getDiseaseName(patient.disease));
}
