// CombatTargetReservation -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatTargetReservation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatTargetLocation;  // classhdr: method type
struct Struct_14085bcc0;  // classhdr: method type
struct CombatTargetReservation {
    SKD_METHOD bool FindTargetReservations(unsigned int* targetIdPtr /* src: GUESS (medium) */, unsigned int sectorCount /* src: GUESS (medium) */, void* outArray__p); // sub_14085aad0
    SKD_METHOD void* ReserveTarget(int* targetIdPtr /* src: GUESS (medium) */, const float* angles /* src: GUESS (medium) */); // sub_14085b170
    SKD_METHOD char ReserveTarget_14085b510(void* a2__p); // sub_14085b510
    SKD_METHOD char GetUnreservedAngle(uint32_t* targetId /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, void* out__p); // sub_14085b750
    SKD_METHOD void ReserveArc(CombatTargetLocation* entry /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */); // sub_14085b980
    SKD_METHOD int* Construct_14085aa80(int value /* src: GUESS (low) */); // sub_14085aa80
    SKD_METHOD bool UnreserveTarget(long long key /* src: GUESS (high) */); // sub_14085b4b0
    SKD_METHOD long long ClearReservation(Struct_14085bcc0* table /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */); // sub_14085bcc0
};
