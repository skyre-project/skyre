// Struct_141195520 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141195520 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint64_t unk10;                           // 10
    uint32_t unk18;                           // 18
    uint32_t unk1C;                           // 1C
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x8];
    uint64_t segmentSize;                     // 30  // src: GUESS (confidence: medium) (segment bytes, divided by the block size)
    void* memoryStart;                        // 38  // src: GUESS (confidence: medium) (start address of the segment memory)
};

static_assert(sizeof(Struct_141195520) == 0x40, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, unk00) == 0x00, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, unk08) == 0x08, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, unk10) == 0x10, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, unk18) == 0x18, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, unk1C) == 0x1C, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, unk20) == 0x20, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, segmentSize) == 0x30, "Struct_141195520 layout");
static_assert(offsetof(Struct_141195520, memoryStart) == 0x38, "Struct_141195520 layout");
