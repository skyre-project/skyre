// Struct_140d51380 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d51380 {
    unsigned char _pad_0[0x10];
    void* heap;                               // 10  // src: GUESS (confidence: medium) (memory heap the movie root is allocated from)
    unsigned char _pad_18[0x8];
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x10];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_140d51380) == 0x58, "Struct_140d51380 layout");
static_assert(offsetof(Struct_140d51380, heap) == 0x10, "Struct_140d51380 layout");
static_assert(offsetof(Struct_140d51380, unk20) == 0x20, "Struct_140d51380 layout");
static_assert(offsetof(Struct_140d51380, unk38) == 0x38, "Struct_140d51380 layout");
static_assert(offsetof(Struct_140d51380, unk48) == 0x48, "Struct_140d51380 layout");
static_assert(offsetof(Struct_140d51380, unk50) == 0x50, "Struct_140d51380 layout");
