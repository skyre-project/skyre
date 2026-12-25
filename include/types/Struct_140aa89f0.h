// Struct_140aa89f0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140aa89f0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint8_t unk18;                            // 18
    uint8_t unk19;                            // 19
    unsigned char _pad_1A[0x2];
    uint16_t unk1C;                           // 1C
    uint16_t unk1E;                           // 1E
};

static_assert(sizeof(Struct_140aa89f0) == 0x20, "Struct_140aa89f0 layout");
static_assert(offsetof(Struct_140aa89f0, unk00) == 0x00, "Struct_140aa89f0 layout");
static_assert(offsetof(Struct_140aa89f0, unk18) == 0x18, "Struct_140aa89f0 layout");
static_assert(offsetof(Struct_140aa89f0, unk19) == 0x19, "Struct_140aa89f0 layout");
static_assert(offsetof(Struct_140aa89f0, unk1C) == 0x1C, "Struct_140aa89f0 layout");
static_assert(offsetof(Struct_140aa89f0, unk1E) == 0x1E, "Struct_140aa89f0 layout");
