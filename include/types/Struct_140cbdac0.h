// Struct_140cbdac0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140cbdac0 {
    void* unk00;                              // 00
    int32_t entryCount;                       // 08  // src: GUESS (confidence: medium) (index of the next entry, raised after it is written)
    int32_t unk0C;                            // 0C
    unsigned char _pad_10[0xC];
    int32_t unk1C;                            // 1C
};

static_assert(sizeof(Struct_140cbdac0) == 0x20, "Struct_140cbdac0 layout");
static_assert(offsetof(Struct_140cbdac0, unk00) == 0x00, "Struct_140cbdac0 layout");
static_assert(offsetof(Struct_140cbdac0, entryCount) == 0x08, "Struct_140cbdac0 layout");
static_assert(offsetof(Struct_140cbdac0, unk0C) == 0x0C, "Struct_140cbdac0 layout");
static_assert(offsetof(Struct_140cbdac0, unk1C) == 0x1C, "Struct_140cbdac0 layout");
