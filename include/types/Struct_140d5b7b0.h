// Struct_140d5b7b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d5b7b0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint32_t unk10;                           // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* entries;                            // 28  // src: GUESS (confidence: medium) (sorted pointer array walked by a binary search)
    int64_t entryCount;                       // 30  // src: GUESS (confidence: medium) (number of entries in the binary search)
    uint64_t unk38;                           // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48
    unsigned char _pad_50[0x10];
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140d5b7b0) == 0x68, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk00) == 0x00, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk08) == 0x08, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk10) == 0x10, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk18) == 0x18, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk20) == 0x20, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, entries) == 0x28, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, entryCount) == 0x30, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk38) == 0x38, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk48) == 0x48, "Struct_140d5b7b0 layout");
static_assert(offsetof(Struct_140d5b7b0, unk60) == 0x60, "Struct_140d5b7b0 layout");
