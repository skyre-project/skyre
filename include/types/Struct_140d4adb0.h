// Struct_140d4adb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d4b180;

struct Struct_140d4adb0 {
    Struct_140d4b180* unk00;                  // 00
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140d4adb0) == 0x10, "Struct_140d4adb0 layout");
static_assert(offsetof(Struct_140d4adb0, unk00) == 0x00, "Struct_140d4adb0 layout");
static_assert(offsetof(Struct_140d4adb0, unk08) == 0x08, "Struct_140d4adb0 layout");
