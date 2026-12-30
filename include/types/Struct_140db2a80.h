// Struct_140db2a80 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140db2a80 {
    unsigned char _pad_0[0x8];
    void* next;                               // 08  // src: GUESS (confidence: medium) (next node of the collector list)
    uint32_t refCountAndFlags;                // 10  // src: GUESS (confidence: medium) (low bits count references, high bits are collector flags)
    unsigned char _pad_14[0x4];
    void* prev;                               // 18  // src: GUESS (confidence: medium) (previous node of the collector list)
};

static_assert(sizeof(Struct_140db2a80) == 0x20, "Struct_140db2a80 layout");
static_assert(offsetof(Struct_140db2a80, next) == 0x08, "Struct_140db2a80 layout");
static_assert(offsetof(Struct_140db2a80, refCountAndFlags) == 0x10, "Struct_140db2a80 layout");
static_assert(offsetof(Struct_140db2a80, prev) == 0x18, "Struct_140db2a80 layout");
