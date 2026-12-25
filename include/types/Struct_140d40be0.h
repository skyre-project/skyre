// Struct_140d40be0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d40be0 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08
    uint64_t unk10;                           // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x70];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x20];
    void* unkC0;                              // C0
};

static_assert(sizeof(Struct_140d40be0) == 0xC8, "Struct_140d40be0 layout");
static_assert(offsetof(Struct_140d40be0, unk08) == 0x08, "Struct_140d40be0 layout");
static_assert(offsetof(Struct_140d40be0, unk10) == 0x10, "Struct_140d40be0 layout");
static_assert(offsetof(Struct_140d40be0, unk20) == 0x20, "Struct_140d40be0 layout");
static_assert(offsetof(Struct_140d40be0, unk98) == 0x98, "Struct_140d40be0 layout");
static_assert(offsetof(Struct_140d40be0, unkC0) == 0xC0, "Struct_140d40be0 layout");
