// CombatTargetMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatTargetMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_14085bd20;  // classhdr: method type
struct CombatTargetLocation;  // classhdr: method type
struct CombatTargetMap {
    SKD_METHOD Struct_14085bd20* Construct_14085bd20(); // sub_14085bd20
    SKD_METHOD bool FindTargetReservations(unsigned key /* src: GUESS (high) */, int* keyRef /* src: GUESS (low) */, int maxSlots /* src: GUESS (low) */, void* a5__p); // sub_14085be50
    SKD_METHOD CombatTargetLocation* ReserveTarget(unsigned int key /* src: GUESS (high) */, int* srcVal /* src: GUESS (low) */, const float* scale /* src: GUESS (low) */); // sub_14085c1a0
    SKD_METHOD void UnreserveTarget(CombatTargetLocation* location /* src: GUESS (medium) */); // sub_14085c300
    SKD_METHOD unsigned char GetUnreservedAngle(unsigned key /* src: GUESS (medium) */, int* keyIn /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, void* out__p); // sub_14085c8c0
    SKD_METHOD bool CanReserveTarget(unsigned int reserveKey /* src: GUESS (medium) */, int* refKey /* src: GUESS (medium) */, float* windowRange /* src: GUESS (medium) */); // sub_14085bfa0
};
