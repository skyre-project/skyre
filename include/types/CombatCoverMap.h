// CombatCoverMap -- the class owns functions of the original (names from its link map / debug information).
// Declares the methods of src/game/ai/combat/CombatCoverMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatCoverEdge;  // classhdr: method type
struct CombatCoverLocation;  // classhdr: method type
struct CombatCoverSearchData;  // classhdr: method type
struct CombatCoverMap {
    clib::BSTScatterTable reservations;       // 00  // src: FO4_PDB (CombatCoverMap::CoverMap) BSTHashMap<unsigned int, CombatCoverReservation*> by cover key
    unsigned char lock[0x8];                  // 30  // src: FO4_PDB (CombatCoverMap::Lock) BSReadWriteLock

    __declspec(noinline) CombatCoverMap* Construct_140812110(); // sub_140812110
    __declspec(noinline) bool FindCoverReservations(CombatCoverEdge* edge /* src: FO4_PDB (type) */, void* argA__p, void* argB__p); // sub_140812240
    __declspec(noinline) CombatCoverLocation* ReserveCover(CombatCoverEdge* edge /* src: FO4_PDB (type) */, CombatCoverSearchData* search /* src: GUESS (high) */, float offset /* src: GUESS (medium) */); // sub_140812370
    __declspec(noinline) void UnreserveCover(CombatCoverLocation* record /* src: GUESS (medium) */); // sub_140812630
};

static_assert(sizeof(CombatCoverMap) == 0x38 && offsetof(CombatCoverMap, lock) == 0x30, "CombatCoverMap layout");
