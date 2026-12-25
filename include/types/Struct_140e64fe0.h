// Struct_140e64fe0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e64fe0 {
    unsigned char _pad_0[0xC];
    float unk0C;                              // 0C
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
    char unk18;                               // 18
    char unk19;                               // 19
    unsigned char _pad_1A[0x96];
    void* unkB0;                              // B0
};

static_assert(sizeof(Struct_140e64fe0) == 0xB8, "Struct_140e64fe0 layout");
static_assert(offsetof(Struct_140e64fe0, unk0C) == 0x0C, "Struct_140e64fe0 layout");
static_assert(offsetof(Struct_140e64fe0, unk10) == 0x10, "Struct_140e64fe0 layout");
static_assert(offsetof(Struct_140e64fe0, unk18) == 0x18, "Struct_140e64fe0 layout");
static_assert(offsetof(Struct_140e64fe0, unk19) == 0x19, "Struct_140e64fe0 layout");
static_assert(offsetof(Struct_140e64fe0, unkB0) == 0xB0, "Struct_140e64fe0 layout");
