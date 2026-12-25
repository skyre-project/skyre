// Struct_140da9f90 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140da9f90 {
    unsigned char _pad_0[0x78];
    void* unk78;                              // 78
    void* unk80;                              // 80
    void* unk88;                              // 88
    unsigned char _pad_90[0x38];
    void* unkC8;                              // C8
};

static_assert(sizeof(Struct_140da9f90) == 0xD0, "Struct_140da9f90 layout");
static_assert(offsetof(Struct_140da9f90, unk78) == 0x78, "Struct_140da9f90 layout");
static_assert(offsetof(Struct_140da9f90, unk80) == 0x80, "Struct_140da9f90 layout");
static_assert(offsetof(Struct_140da9f90, unk88) == 0x88, "Struct_140da9f90 layout");
static_assert(offsetof(Struct_140da9f90, unkC8) == 0xC8, "Struct_140da9f90 layout");
