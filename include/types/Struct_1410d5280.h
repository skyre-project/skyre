// Struct_1410d5280 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 5 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410d5280 {
    unsigned char _pad_0[0x3];
    uint8_t unk03;                            // 03
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    int8_t unk10;                             // 10
    unsigned char _pad_11[0x7];
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_1410d5280) == 0x28, "Struct_1410d5280 layout");
static_assert(offsetof(Struct_1410d5280, unk03) == 0x03, "Struct_1410d5280 layout");
static_assert(offsetof(Struct_1410d5280, unk08) == 0x08, "Struct_1410d5280 layout");
static_assert(offsetof(Struct_1410d5280, unk10) == 0x10, "Struct_1410d5280 layout");
static_assert(offsetof(Struct_1410d5280, unk18) == 0x18, "Struct_1410d5280 layout");
static_assert(offsetof(Struct_1410d5280, unk20) == 0x20, "Struct_1410d5280 layout");
