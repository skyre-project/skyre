// Struct_14056ffd0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14056ffd0 {
    unsigned char _pad_0[0x48];
    void* unk48;                              // 48
    unsigned char _pad_50[0x18];
    void* unk68;                              // 68
    uint32_t unk70;                           // 70
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78
    unsigned char _pad_80[0x7A];
    uint8_t unkFA;                            // FA
    unsigned char _pad_FB[0x5D];
    int32_t unk158;                           // 158
    int32_t unk15C;                           // 15C
};

static_assert(sizeof(Struct_14056ffd0) == 0x160, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk48) == 0x48, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk68) == 0x68, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk70) == 0x70, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk78) == 0x78, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unkFA) == 0xFA, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk158) == 0x158, "Struct_14056ffd0 layout");
static_assert(offsetof(Struct_14056ffd0, unk15C) == 0x15C, "Struct_14056ffd0 layout");
