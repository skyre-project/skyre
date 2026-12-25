// Struct_140b5b4a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b5b4a0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    int32_t unk28;                            // 28
    uint32_t unk2C;                           // 2C
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    uint32_t unk3C;                           // 3C
    void* unk40;                              // 40
    int32_t unk48;                            // 48
    int32_t unk4C;                            // 4C
    unsigned char _pad_50[0x8];
    uint64_t unk58;                           // 58
    char unk60;                               // 60
    unsigned char _pad_61[0x7];
};

static_assert(sizeof(Struct_140b5b4a0) == 0x68, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk10) == 0x10, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk20) == 0x20, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk28) == 0x28, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk2C) == 0x2C, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk30) == 0x30, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk38) == 0x38, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk3C) == 0x3C, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk40) == 0x40, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk48) == 0x48, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk4C) == 0x4C, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk58) == 0x58, "Struct_140b5b4a0 layout");
static_assert(offsetof(Struct_140b5b4a0, unk60) == 0x60, "Struct_140b5b4a0 layout");
