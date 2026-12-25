// Struct_140e25ab0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e25ab0 {
    unsigned char _pad_0[0x14];
    int32_t unk14;                            // 14
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    uint64_t unk28;                           // 28
    uint64_t unk30;                           // 30
    uint32_t unk38;                           // 38
    uint32_t unk3C;                           // 3C
    unsigned char _pad_40[0x4];
    uint8_t unk44;                            // 44
    unsigned char _pad_45[0x3];
};

static_assert(sizeof(Struct_140e25ab0) == 0x48, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk14) == 0x14, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk18) == 0x18, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk20) == 0x20, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk28) == 0x28, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk30) == 0x30, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk38) == 0x38, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk3C) == 0x3C, "Struct_140e25ab0 layout");
static_assert(offsetof(Struct_140e25ab0, unk44) == 0x44, "Struct_140e25ab0 layout");
