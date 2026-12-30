// Struct_141151fd0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141151fd0 {
    unsigned char _pad_0[0xC00];
    void* freeList;                           // C00  // src: GUESS (confidence: medium) (head of the free elements of the pool block)
    void* unkC08;                             // C08
    void* unkC10;                             // C10
    int32_t unkC18;                           // C18
    unsigned char _pad_C1C[0x4];
};

static_assert(sizeof(Struct_141151fd0) == 0xC20, "Struct_141151fd0 layout");
static_assert(offsetof(Struct_141151fd0, freeList) == 0xC00, "Struct_141151fd0 layout");
static_assert(offsetof(Struct_141151fd0, unkC08) == 0xC08, "Struct_141151fd0 layout");
static_assert(offsetof(Struct_141151fd0, unkC10) == 0xC10, "Struct_141151fd0 layout");
static_assert(offsetof(Struct_141151fd0, unkC18) == 0xC18, "Struct_141151fd0 layout");
