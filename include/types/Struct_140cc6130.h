// Struct_140cc6130 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140cc6130 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x18];
    void* unk30;                              // 30
    unsigned char _pad_38[0x18];
    void* unk50;                              // 50
    unsigned char _pad_58[0x1C];
    int32_t unk74;                            // 74
};

static_assert(sizeof(Struct_140cc6130) == 0x78, "Struct_140cc6130 layout");
static_assert(offsetof(Struct_140cc6130, unk10) == 0x10, "Struct_140cc6130 layout");
static_assert(offsetof(Struct_140cc6130, unk30) == 0x30, "Struct_140cc6130 layout");
static_assert(offsetof(Struct_140cc6130, unk50) == 0x50, "Struct_140cc6130 layout");
static_assert(offsetof(Struct_140cc6130, unk74) == 0x74, "Struct_140cc6130 layout");
