// Struct_141064810 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141064810 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x14];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_141064810) == 0x38, "Struct_141064810 layout");
static_assert(offsetof(Struct_141064810, unk00) == 0x00, "Struct_141064810 layout");
static_assert(offsetof(Struct_141064810, unk18) == 0x18, "Struct_141064810 layout");
static_assert(offsetof(Struct_141064810, unk30) == 0x30, "Struct_141064810 layout");
