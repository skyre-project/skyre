// Struct_14121c9e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MovementArbitrationAverageFloat;
struct MovementArbitrationMaxWeightParameters;
struct MovementArbitrationMaxWeightPoint;
struct MovementArbitrationVectorAdd;
struct MovementMessageBlocked;
struct NullMovementSelectIdleResult;

struct Struct_14121c9e0 {
    MovementArbitrationVectorAdd* unk00;      // 00  (retail code: MovementArbitrationVectorAdd)
    MovementArbitrationAverageFloat* unk08;   // 08  (retail code: MovementArbitrationAverageFloat)
    MovementArbitrationMaxWeightPoint* unk10; // 10  (retail code: MovementArbitrationMaxWeightPoint)
    MovementArbitrationMaxWeightParameters* unk18; // 18  (retail code: MovementArbitrationMaxWeightParameters)
    MovementMessageBlocked* unk20;            // 20  (retail code: MovementMessageBlocked)
    NullMovementSelectIdleResult* idleResult; // 28  (retail code: NullMovementSelectIdleResult)  // src: GUESS (confidence: medium) (counted default result object, passed when an idle is played)
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_14121c9e0) == 0x38, "Struct_14121c9e0 layout");
static_assert(offsetof(Struct_14121c9e0, unk00) == 0x00, "Struct_14121c9e0 layout");
static_assert(offsetof(Struct_14121c9e0, unk08) == 0x08, "Struct_14121c9e0 layout");
static_assert(offsetof(Struct_14121c9e0, unk10) == 0x10, "Struct_14121c9e0 layout");
static_assert(offsetof(Struct_14121c9e0, unk18) == 0x18, "Struct_14121c9e0 layout");
static_assert(offsetof(Struct_14121c9e0, unk20) == 0x20, "Struct_14121c9e0 layout");
static_assert(offsetof(Struct_14121c9e0, idleResult) == 0x28, "Struct_14121c9e0 layout");
static_assert(offsetof(Struct_14121c9e0, unk30) == 0x30, "Struct_14121c9e0 layout");
