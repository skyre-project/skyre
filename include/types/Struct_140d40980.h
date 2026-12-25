// Struct_140d40980 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d40980 {
    int64_t unk00;                            // 00
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    void* unk30;                              // 30
    void* unk38;                              // 38
    char unk40;                               // 40
    unsigned char _pad_41[0x7];
    int64_t unk48;                            // 48
};

static_assert(sizeof(Struct_140d40980) == 0x50, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk00) == 0x00, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk08) == 0x08, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk10) == 0x10, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk18) == 0x18, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk30) == 0x30, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk38) == 0x38, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk40) == 0x40, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk48) == 0x48, "Struct_140d40980 layout");
