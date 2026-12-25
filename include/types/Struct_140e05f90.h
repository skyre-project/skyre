// Struct_140e05f90 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e05f90 {
    unsigned char _pad_0[0x38];
    void* unk38;                              // 38
    unsigned char _pad_40[0x38];
    uint32_t unk78;                           // 78
    unsigned char _pad_7C[0x164];
    uint32_t unk1E0;                          // 1E0
    unsigned char _pad_1E4[0x4];
};

static_assert(sizeof(Struct_140e05f90) == 0x1E8, "Struct_140e05f90 layout");
static_assert(offsetof(Struct_140e05f90, unk38) == 0x38, "Struct_140e05f90 layout");
static_assert(offsetof(Struct_140e05f90, unk78) == 0x78, "Struct_140e05f90 layout");
static_assert(offsetof(Struct_140e05f90, unk1E0) == 0x1E0, "Struct_140e05f90 layout");
