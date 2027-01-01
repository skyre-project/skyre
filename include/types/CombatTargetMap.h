// CombatTargetMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatTargetMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct CombatTargetLocation;  // classhdr: method type
struct CombatTargetMap {
    SKD_METHOD CombatTargetMap* Construct_14085bd20(); // sub_14085bd20
    SKD_METHOD bool FindTargetReservations(unsigned key /* src: GUESS (high) */, int* keyRef /* src: GUESS (low) */, int maxSlots /* src: GUESS (low) */, void* a5__p); // sub_14085be50
    SKD_METHOD CombatTargetLocation* ReserveTarget(unsigned int key /* src: GUESS (high) */, int* srcVal /* src: GUESS (low) */, const float* scale /* src: GUESS (low) */); // sub_14085c1a0
    SKD_METHOD void UnreserveTarget(CombatTargetLocation* location /* src: GUESS (medium) */); // sub_14085c300
    SKD_METHOD unsigned char GetUnreservedAngle(unsigned key /* src: GUESS (medium) */, int* keyIn /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, void* out__p); // sub_14085c8c0
    SKD_METHOD bool CanReserveTarget(unsigned int reserveKey /* src: GUESS (medium) */, int* refKey /* src: GUESS (medium) */, float* windowRange /* src: GUESS (medium) */); // sub_14085bfa0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    int32_t tableCapacity;                    // 0C  std::int32_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk10;                           // 10  src: SHAPE (as its methods read it)
    uint32_t unk14;                           // 14  std::uint32_t
    void* chainEnd;                           // 18  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_20[0x8];
    uint64_t entries;                         // 28  std::uint64_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t lock[8];                          // 30  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) CombatTargetMap::Lock (old: unk30)
};
static_assert(offsetof(CombatTargetMap, tableCapacity) == 0x0C, "CombatTargetMap layout");
static_assert(offsetof(CombatTargetMap, unk14) == 0x14, "CombatTargetMap layout");
static_assert(offsetof(CombatTargetMap, chainEnd) == 0x18, "CombatTargetMap layout");
static_assert(offsetof(CombatTargetMap, entries) == 0x28, "CombatTargetMap layout");
static_assert(offsetof(CombatTargetMap, lock) == 0x30, "CombatTargetMap layout");
