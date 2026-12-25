// CombatCoverReservation -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatCoverReservation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatCoverLocation;  // classhdr: method type
struct CombatCoverReservation {
    SKD_METHOD bool UnreserveCover(CombatCoverLocation* key /* src: GUESS (medium) */); // sub_140811b70
    SKD_METHOD char ReserveCover(void* target__p);      // sub_140811d10
    SKD_METHOD void ReserveCoverSegment(void* owner__p, unsigned int index /* src: GUESS (medium) */, float width /* src: GUESS (medium) */); // sub_140811ed0
    SKD_METHOD void* FindClosestFreeSegment(float minLength /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_140812070
};
