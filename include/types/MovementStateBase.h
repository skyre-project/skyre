// name: MovementStateBase  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140796410
// MovementStateBase -- a plain struct, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 13 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MovementStateBase {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(MovementStateBase) == 0x28, "MovementStateBase layout");
static_assert(offsetof(MovementStateBase, unk08) == 0x08, "MovementStateBase layout");
static_assert(offsetof(MovementStateBase, unk10) == 0x10, "MovementStateBase layout");
static_assert(offsetof(MovementStateBase, unk18) == 0x18, "MovementStateBase layout");
static_assert(offsetof(MovementStateBase, unk20) == 0x20, "MovementStateBase layout");
