// Struct_140d346e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d346e0 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0xC];
    uint8_t unk18;                            // 18
    uint8_t unk19;                            // 19
    unsigned char _pad_1A[0x6];
    int64_t unk20;                            // 20
    int64_t unk28;                            // 28
    int64_t unk30;                            // 30
    unsigned char _pad_38[0x8];
    int64_t unk40;                            // 40
    int64_t unk48;                            // 48
    int64_t unk50;                            // 50
};

static_assert(sizeof(Struct_140d346e0) == 0x58, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk00) == 0x00, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk08) == 0x08, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk18) == 0x18, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk19) == 0x19, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk20) == 0x20, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk28) == 0x28, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk30) == 0x30, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk40) == 0x40, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk48) == 0x48, "Struct_140d346e0 layout");
static_assert(offsetof(Struct_140d346e0, unk50) == 0x50, "Struct_140d346e0 layout");
