// Struct_140598e00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140598e00 {
    uint32_t unk00;                           // 00
    uint32_t unk04;                           // 04
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140598e00) == 0x30, "Struct_140598e00 layout");
static_assert(offsetof(Struct_140598e00, unk00) == 0x00, "Struct_140598e00 layout");
static_assert(offsetof(Struct_140598e00, unk04) == 0x04, "Struct_140598e00 layout");
static_assert(offsetof(Struct_140598e00, unk08) == 0x08, "Struct_140598e00 layout");
static_assert(offsetof(Struct_140598e00, unk18) == 0x18, "Struct_140598e00 layout");
static_assert(offsetof(Struct_140598e00, unk28) == 0x28, "Struct_140598e00 layout");
