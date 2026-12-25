// Struct_140b78b10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b78b10 {
    unsigned char _pad_0[0x10];
    uint64_t unk10;                           // 10
    unsigned char _pad_18[0x8];
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140b78b10) == 0x48, "Struct_140b78b10 layout");
static_assert(offsetof(Struct_140b78b10, unk10) == 0x10, "Struct_140b78b10 layout");
static_assert(offsetof(Struct_140b78b10, unk20) == 0x20, "Struct_140b78b10 layout");
static_assert(offsetof(Struct_140b78b10, unk30) == 0x30, "Struct_140b78b10 layout");
static_assert(offsetof(Struct_140b78b10, unk40) == 0x40, "Struct_140b78b10 layout");
