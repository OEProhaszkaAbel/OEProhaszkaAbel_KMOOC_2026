#ifndef MEDICALCENTER_PATIENT_H
#define MEDICALCENTER_PATIENT_H

enum Disease {
    INFLUENZA, DIABETES, CANCER,
    HYPERTENSION, ASTHMA, HEPATITIS, DEPRESSION, MIGRAINES,
    ANEMIA, OBESITY, ALLERGIES
};

typedef struct {
    int year, month, day;
} Date_t;

typedef struct {
    char name[40];
    char CNP[14];          // 13 szamjegy + '\0'
    Date_t birthDate;
    enum Disease disease;
} Patient_t;

/** Beolvas egy paciens adatait a billentyuzetrol. */
void readPatient(Patient_t* patient);

/** Kiir egy paciens adatait. */
void printPatient(Patient_t patient);

/** A betegseg szoveges neve. */
const char* getDiseaseName(enum Disease disease);

#endif
