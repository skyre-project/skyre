// Struct_140645ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140645ef0 {
    unsigned char _pad_0[0x8];
    void* gameYear;                           // 08  // src: GUESS (confidence: medium) (global read by the year function)
    void* gameMonth;                          // 10  // src: GUESS (confidence: medium) (global read by the month function)
    void* gameDay;                            // 18  // src: GUESS (confidence: medium) (global read by the day function)
    void* unk20;                              // 20
    void* gameDaysPassed;                     // 28  // src: GUESS (confidence: medium) (global read by the days passed functions)
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_140645ef0) == 0x40, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, gameYear) == 0x08, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, gameMonth) == 0x10, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, gameDay) == 0x18, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk20) == 0x20, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, gameDaysPassed) == 0x28, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk30) == 0x30, "Struct_140645ef0 layout");
static_assert(offsetof(Struct_140645ef0, unk38) == 0x38, "Struct_140645ef0 layout");
