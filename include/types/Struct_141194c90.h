// Struct_141194c90 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141194c90 {
    uint64_t unk00;                           // 00
    void* systemAllocator;                    // 08  // src: GUESS (confidence: medium) (asked for raw system memory with size and alignment)
    void* bookkeeper;                         // 10  // src: GUESS (confidence: medium) (passed as the bookkeeper that allocates the segment node)
    unsigned char _pad_18[0x6D8];
    uint64_t unk6F0;                          // 6F0
    unsigned char _pad_6F8[0x18];
    uint64_t unk710;                          // 710
    uint64_t unk718;                          // 718
    unsigned char _pad_720[0x8];
    uint64_t unk728;                          // 728
    unsigned char _pad_730[0x10];
    uint64_t unk740;                          // 740
    void* unk748;                             // 748
};

static_assert(sizeof(Struct_141194c90) == 0x750, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, unk00) == 0x00, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, systemAllocator) == 0x08, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, bookkeeper) == 0x10, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, unk6F0) == 0x6F0, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, unk710) == 0x710, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, unk718) == 0x718, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, unk728) == 0x728, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, unk740) == 0x740, "Struct_141194c90 layout");
static_assert(offsetof(Struct_141194c90, unk748) == 0x748, "Struct_141194c90 layout");
