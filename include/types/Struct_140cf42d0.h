// Struct_140cf42d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 22 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140cf42d0 {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x54];
    void* unk68;                              // 68
    void* unk70;                              // 70
    uint64_t unk78;                           // 78
    uint64_t unk80;                           // 80
    unsigned char _pad_88[0x8];
    int32_t unk90;                            // 90
    unsigned char _pad_94[0x4];
};

static_assert(sizeof(Struct_140cf42d0) == 0x98, "Struct_140cf42d0 layout");
static_assert(offsetof(Struct_140cf42d0, unk10) == 0x10, "Struct_140cf42d0 layout");
static_assert(offsetof(Struct_140cf42d0, unk68) == 0x68, "Struct_140cf42d0 layout");
static_assert(offsetof(Struct_140cf42d0, unk70) == 0x70, "Struct_140cf42d0 layout");
static_assert(offsetof(Struct_140cf42d0, unk78) == 0x78, "Struct_140cf42d0 layout");
static_assert(offsetof(Struct_140cf42d0, unk80) == 0x80, "Struct_140cf42d0 layout");
static_assert(offsetof(Struct_140cf42d0, unk90) == 0x90, "Struct_140cf42d0 layout");
