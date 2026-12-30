// Struct_140d90240 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d90240 {
    unsigned char _pad_0[0x8];
    uint32_t refCount;                        // 08  std::uint32_t  // src: GUESS (confidence: medium) (counted up while the object is in use)
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    uint64_t textAllocator;                   // 20  std::uint64_t  // src: GUESS (confidence: medium) (allocator passed to every paragraph change)
    void* paragraph;                          // 28  // src: GUESS (confidence: medium) (text paragraph that holds the composition string)
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x28];
    void* unk60;                              // 60
    unsigned char _pad_68[0x10];
    char unk78;                               // 78
    unsigned char _pad_79[0x57];
    void* unkD0;                              // D0  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_D8[0x20];
    char highlighterCount;                    // F8  // src: GUESS (confidence: medium) (bounds the loop over the highlighter ids)
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(Struct_140d90240) == 0x100, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, refCount) == 0x08, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, unk10) == 0x10, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, unk18) == 0x18, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, textAllocator) == 0x20, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, paragraph) == 0x28, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, unk30) == 0x30, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, unk60) == 0x60, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, unk78) == 0x78, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, unkD0) == 0xD0, "Struct_140d90240 layout");
static_assert(offsetof(Struct_140d90240, highlighterCount) == 0xF8, "Struct_140d90240 layout");
