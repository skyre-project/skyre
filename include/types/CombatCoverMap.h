// CombatCoverMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatCoverMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140812110;  // classhdr: method type
struct Struct_140811630;  // classhdr: method type
struct Struct_1408141f0;  // classhdr: method type
struct Struct_140812370;  // classhdr: method type
struct Struct_140814900;  // classhdr: method type
struct CombatCoverLocation;  // classhdr: method type
struct CombatCoverMap {
    SKD_METHOD Struct_140812110* Construct_140812110(); // sub_140812110
    SKD_METHOD bool FindCoverReservations(Struct_140811630* keySource /* src: GUESS (low) */, void* argA__p, void* argB__p); // sub_140812240
    SKD_METHOD Struct_1408141f0* ReserveCover(Struct_140812370* edge /* src: GUESS (medium) */, Struct_140814900* segment /* src: GUESS (medium) */, float offset /* src: GUESS (medium) */); // sub_140812370
    SKD_METHOD void UnreserveCover(CombatCoverLocation* record /* src: GUESS (medium) */); // sub_140812630
};
