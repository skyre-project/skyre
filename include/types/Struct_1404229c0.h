// Struct_1404229c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1404229c0 {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04
    int32_t unk08;                            // 08
    uint32_t unk0C;                           // 0C
    void* unk10;                              // 10
    unsigned char _pad_18[0x300];
    void* unk318;                             // 318
};

static_assert(sizeof(Struct_1404229c0) == 0x320, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, unk04) == 0x04, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, unk08) == 0x08, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, unk0C) == 0x0C, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, unk10) == 0x10, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, unk318) == 0x318, "Struct_1404229c0 layout");
