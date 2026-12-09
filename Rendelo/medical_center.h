#pragma once
#ifndef MEDICALCENTER_MEDICAL_CENTER_H
#define MEDICALCENTER_MEDICAL_CENTER_H
#include <stdbool.h>
#include "patient.h"

/**
 * Egy orvosi kozpontot (koerkoeros sor) reprezentalo struktura.
 * @param capacity - a kozpont kapacitasa
 * @param front - a sor elejenek indexe
 * @param rear - a sor vegenek indexe
 * @param patients - pointer a betegek tombjere
 */
typedef struct {
    int capacity;
    int front;
    int rear;
    Patient_t* patients;
} MedicalCenter;

void createMedicalCenter(int capacity, MedicalCenter* medicalCenter);
void destroyMedicalCenter(MedicalCenter* medicalCenter);
bool isFull(MedicalCenter medicalCenter);
bool isEmpty(MedicalCenter medicalCenter);
void enqueue(MedicalCenter* medicalCenter, Patient_t newPatient);
Patient_t dequeue(MedicalCenter* medicalCenter);
void display(MedicalCenter medicalCenter);
int findPatient(MedicalCenter medicalCenter, char* cnp);

#endif
