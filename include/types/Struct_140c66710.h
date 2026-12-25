// Struct_140c66710 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c66710 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    int32_t unk0C;                            // 0C
    void* unk10;                              // 10
    unsigned char _pad_18[0x20];
    void* unk38;                              // 38
    unsigned char _pad_40[0x4];
    int32_t unk44;                            // 44
    void* unk48;                              // 48
    int32_t unk50;                            // 50
    int32_t unk54;                            // 54
    unsigned char _pad_58[0x10];
    void* unk68;                              // 68
    void* unk70;                              // 70
    int32_t unk78;                            // 78
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(Struct_140c66710) == 0x80, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk00) == 0x00, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk08) == 0x08, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk0C) == 0x0C, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk10) == 0x10, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk38) == 0x38, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk44) == 0x44, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk48) == 0x48, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk50) == 0x50, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk54) == 0x54, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk68) == 0x68, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk70) == 0x70, "Struct_140c66710 layout");
static_assert(offsetof(Struct_140c66710, unk78) == 0x78, "Struct_140c66710 layout");
