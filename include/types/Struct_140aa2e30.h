// Struct_140aa2e30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140aa2e30 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08
    uint32_t unk0C;                           // 0C
    void* slabs;                              // 10  // src: GUESS (confidence: medium) (pointer array, its entry is freed with the slab size)
    uint32_t unk18;                           // 18
    uint32_t slabCapacity;                    // 1C  // src: GUESS (confidence: medium) (capacity and flags of the slab array when freeing it)
    uint32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140aa2e30) == 0x28, "Struct_140aa2e30 layout");
static_assert(offsetof(Struct_140aa2e30, unk00) == 0x00, "Struct_140aa2e30 layout");
static_assert(offsetof(Struct_140aa2e30, unk08) == 0x08, "Struct_140aa2e30 layout");
static_assert(offsetof(Struct_140aa2e30, unk0C) == 0x0C, "Struct_140aa2e30 layout");
static_assert(offsetof(Struct_140aa2e30, slabs) == 0x10, "Struct_140aa2e30 layout");
static_assert(offsetof(Struct_140aa2e30, unk18) == 0x18, "Struct_140aa2e30 layout");
static_assert(offsetof(Struct_140aa2e30, slabCapacity) == 0x1C, "Struct_140aa2e30 layout");
static_assert(offsetof(Struct_140aa2e30, unk20) == 0x20, "Struct_140aa2e30 layout");
