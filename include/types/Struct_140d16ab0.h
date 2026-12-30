// Struct_140d16ab0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d16ab0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;                             // 4F8
    unsigned char _pad_500[0x20];
    void* heap;                               // 520  // src: GUESS (confidence: medium) (memory heap script objects are allocated from)
    unsigned char _pad_528[0x20];
    void* unk548;                             // 548
    void* unk550;                             // 550
};

static_assert(sizeof(Struct_140d16ab0) == 0x558, "Struct_140d16ab0 layout");
static_assert(offsetof(Struct_140d16ab0, unk4F8) == 0x4F8, "Struct_140d16ab0 layout");
static_assert(offsetof(Struct_140d16ab0, heap) == 0x520, "Struct_140d16ab0 layout");
static_assert(offsetof(Struct_140d16ab0, unk548) == 0x548, "Struct_140d16ab0 layout");
static_assert(offsetof(Struct_140d16ab0, unk550) == 0x550, "Struct_140d16ab0 layout");
