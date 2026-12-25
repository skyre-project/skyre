// Struct_140abff50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140abff50 {
    unsigned char _pad_0[0x18];
    int64_t unk18;                            // 18
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x19];
    uint8_t unk3D;                            // 3D
    unsigned char _pad_3E[0x2];
};

static_assert(sizeof(Struct_140abff50) == 0x40, "Struct_140abff50 layout");
static_assert(offsetof(Struct_140abff50, unk18) == 0x18, "Struct_140abff50 layout");
static_assert(offsetof(Struct_140abff50, unk20) == 0x20, "Struct_140abff50 layout");
static_assert(offsetof(Struct_140abff50, unk3D) == 0x3D, "Struct_140abff50 layout");
