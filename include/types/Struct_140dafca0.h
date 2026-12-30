// Struct_140dafca0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dafca0 {
    unsigned char _pad_0[0x8];
    void* next;                               // 08  // src: GUESS (confidence: medium) (forward link when inserted into the collector list)
    uint32_t refCount;                        // 10  // src: GUESS (confidence: medium) (decremented and masked, holds the count and collector bits)
    unsigned char _pad_14[0x4];
    void* prev;                               // 18  // src: GUESS (confidence: medium) (back link when inserted into the collector list)
};

static_assert(sizeof(Struct_140dafca0) == 0x20, "Struct_140dafca0 layout");
static_assert(offsetof(Struct_140dafca0, next) == 0x08, "Struct_140dafca0 layout");
static_assert(offsetof(Struct_140dafca0, refCount) == 0x10, "Struct_140dafca0 layout");
static_assert(offsetof(Struct_140dafca0, prev) == 0x18, "Struct_140dafca0 layout");
