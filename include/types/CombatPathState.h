// name: CombatPathState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408c7be0
// CombatPathState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESObjectREFR;  // classhdr: method type
struct CombatPathState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* unk00;                              // 00
    float unk08;                              // 08
    float unk0C;                              // 0C
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    int64_t unk20;                            // 20  std::int64_t
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
};

static_assert(sizeof(CombatPathState) == 0x38, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk00) == 0x00, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk08) == 0x08, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk0C) == 0x0C, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk10) == 0x10, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk14) == 0x14, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk18) == 0x18, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk20) == 0x20, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk28) == 0x28, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk2C) == 0x2C, "CombatPathState layout");
static_assert(offsetof(CombatPathState, unk30) == 0x30, "CombatPathState layout");
