// name: CombatGroupRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140776fa0
// CombatGroupRecord -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/CombatGroupRecord.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Actor;  // classhdr: method type
struct CombatGroupRecord {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x4];
    int32_t groupID;                          // 04  std::int32_t  // src: GUESS (confidence: high) (the group constructor stores the manager's next group ID here; saved with the player)
    void* items;                              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* owner;                              // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_28[0x8];
    uint32_t memberCount;                     // 30  std::uint32_t  // src: GUESS (confidence: high) (loop bound over the group's member handles checked for hostility)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
};

static_assert(sizeof(CombatGroupRecord) == 0x38, "CombatGroupRecord layout");
static_assert(offsetof(CombatGroupRecord, groupID) == 0x04, "CombatGroupRecord layout");
static_assert(offsetof(CombatGroupRecord, items) == 0x08, "CombatGroupRecord layout");
static_assert(offsetof(CombatGroupRecord, count) == 0x18, "CombatGroupRecord layout");
static_assert(offsetof(CombatGroupRecord, owner) == 0x20, "CombatGroupRecord layout");
static_assert(offsetof(CombatGroupRecord, memberCount) == 0x30, "CombatGroupRecord layout");
