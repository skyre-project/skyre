// Struct_140e67630 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e67630 {
    unsigned char _pad_0[0x1D];
    uint8_t unk1D;                            // 1D
    unsigned char _pad_1E[0x7A];
    uint8_t unk98;                            // 98
    uint8_t unk99;                            // 99
    unsigned char _pad_9A[0x6];
    void* unkA0;                              // A0
    void* unkA8;                              // A8
};

static_assert(sizeof(Struct_140e67630) == 0xB0, "Struct_140e67630 layout");
static_assert(offsetof(Struct_140e67630, unk1D) == 0x1D, "Struct_140e67630 layout");
static_assert(offsetof(Struct_140e67630, unk98) == 0x98, "Struct_140e67630 layout");
static_assert(offsetof(Struct_140e67630, unk99) == 0x99, "Struct_140e67630 layout");
static_assert(offsetof(Struct_140e67630, unkA0) == 0xA0, "Struct_140e67630 layout");
static_assert(offsetof(Struct_140e67630, unkA8) == 0xA8, "Struct_140e67630 layout");
