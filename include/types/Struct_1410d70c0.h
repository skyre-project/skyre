// Struct_1410d70c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410d70c0 {
    float unk00;                              // 00
    unsigned char _pad_4[0xC];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_1410d70c0) == 0x28, "Struct_1410d70c0 layout");
static_assert(offsetof(Struct_1410d70c0, unk00) == 0x00, "Struct_1410d70c0 layout");
static_assert(offsetof(Struct_1410d70c0, unk10) == 0x10, "Struct_1410d70c0 layout");
static_assert(offsetof(Struct_1410d70c0, unk18) == 0x18, "Struct_1410d70c0 layout");
static_assert(offsetof(Struct_1410d70c0, unk20) == 0x20, "Struct_1410d70c0 layout");
