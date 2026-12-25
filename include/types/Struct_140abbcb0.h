// Struct_140abbcb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140abbcb0 {
    uint64_t unk00;                           // 00
    uint64_t unk08;                           // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x18];
    uint64_t unk40;                           // 40
    uint64_t unk48;                           // 48
};

static_assert(sizeof(Struct_140abbcb0) == 0x50, "Struct_140abbcb0 layout");
static_assert(offsetof(Struct_140abbcb0, unk00) == 0x00, "Struct_140abbcb0 layout");
static_assert(offsetof(Struct_140abbcb0, unk08) == 0x08, "Struct_140abbcb0 layout");
static_assert(offsetof(Struct_140abbcb0, unk10) == 0x10, "Struct_140abbcb0 layout");
static_assert(offsetof(Struct_140abbcb0, unk18) == 0x18, "Struct_140abbcb0 layout");
static_assert(offsetof(Struct_140abbcb0, unk20) == 0x20, "Struct_140abbcb0 layout");
static_assert(offsetof(Struct_140abbcb0, unk40) == 0x40, "Struct_140abbcb0 layout");
static_assert(offsetof(Struct_140abbcb0, unk48) == 0x48, "Struct_140abbcb0 layout");
