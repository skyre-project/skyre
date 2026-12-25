// Struct_140aa0a10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140aa0a10 {
    uint64_t unk00;                           // 00
    uint64_t unk08;                           // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    uint8_t unk38;                            // 38
    uint8_t unk39;                            // 39
    unsigned char _pad_3A[0x6];
};

static_assert(sizeof(Struct_140aa0a10) == 0x40, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk00) == 0x00, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk08) == 0x08, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk18) == 0x18, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk28) == 0x28, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk38) == 0x38, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk39) == 0x39, "Struct_140aa0a10 layout");
