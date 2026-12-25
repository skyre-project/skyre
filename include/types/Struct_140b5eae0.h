// Struct_140b5eae0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b5eae0 {
    unsigned char _pad_0[0x28];
    int32_t unk28;                            // 28
    uint16_t unk2C;                           // 2C
    unsigned char _pad_2E[0x4];
    uint8_t unk32;                            // 32
    unsigned char _pad_33[0xD];
    int64_t unk40;                            // 40
    unsigned char _pad_48[0x10];
    float unk58;                              // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_140b5eae0) == 0x70, "Struct_140b5eae0 layout");
static_assert(offsetof(Struct_140b5eae0, unk28) == 0x28, "Struct_140b5eae0 layout");
static_assert(offsetof(Struct_140b5eae0, unk2C) == 0x2C, "Struct_140b5eae0 layout");
static_assert(offsetof(Struct_140b5eae0, unk32) == 0x32, "Struct_140b5eae0 layout");
static_assert(offsetof(Struct_140b5eae0, unk40) == 0x40, "Struct_140b5eae0 layout");
static_assert(offsetof(Struct_140b5eae0, unk58) == 0x58, "Struct_140b5eae0 layout");
static_assert(offsetof(Struct_140b5eae0, unk60) == 0x60, "Struct_140b5eae0 layout");
static_assert(offsetof(Struct_140b5eae0, unk68) == 0x68, "Struct_140b5eae0 layout");
