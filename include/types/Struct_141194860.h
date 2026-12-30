// Struct_141194860 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 7 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141194860 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint64_t unk10;                           // 10
    int32_t unk18;                            // 18
    uint32_t unk1C;                           // 1C
    uint64_t unk20;                           // 20
    uint64_t unk28;                           // 28
    uint64_t unk30;                           // 30
    void* blockStart;                         // 38  // src: GUESS (confidence: medium) (start address of the memory that is split in blocks)
    uint32_t allocationBits;                  // 40  // src: GUESS (confidence: medium) (bit array telling which blocks are free)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_141194860) == 0x48, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk00) == 0x00, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk08) == 0x08, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk10) == 0x10, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk18) == 0x18, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk1C) == 0x1C, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk20) == 0x20, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk28) == 0x28, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, unk30) == 0x30, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, blockStart) == 0x38, "Struct_141194860 layout");
static_assert(offsetof(Struct_141194860, allocationBits) == 0x40, "Struct_141194860 layout");
