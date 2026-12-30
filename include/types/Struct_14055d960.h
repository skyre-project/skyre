// Struct_14055d960 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14055e200;

struct Struct_14055d960 {
    Struct_14055e200* aimController;          // 00  // src: GUESS (confidence: medium) (projectile aim controller whose range is checked)
};

static_assert(sizeof(Struct_14055d960) == 0x8, "Struct_14055d960 layout");
static_assert(offsetof(Struct_14055d960, aimController) == 0x00, "Struct_14055d960 layout");
