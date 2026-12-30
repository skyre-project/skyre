// Struct_140ab3b40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ab3b40 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* next;                               // 10  // src: GUESS (confidence: medium) (next entry of the list to set up)
    void* instanceSlot;                       // 18  // src: GUESS (confidence: medium) (address where the created singleton is stored)
};

static_assert(sizeof(Struct_140ab3b40) == 0x20, "Struct_140ab3b40 layout");
static_assert(offsetof(Struct_140ab3b40, unk08) == 0x08, "Struct_140ab3b40 layout");
static_assert(offsetof(Struct_140ab3b40, next) == 0x10, "Struct_140ab3b40 layout");
static_assert(offsetof(Struct_140ab3b40, instanceSlot) == 0x18, "Struct_140ab3b40 layout");
