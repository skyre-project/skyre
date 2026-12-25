// Struct_1410dcb20 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410dcb20 {
    unsigned char _pad_0[0x18];
    int64_t unk18;                            // 18
    unsigned char _pad_20[0x80];
    char unkA0;                               // A0
    unsigned char _pad_A1[0xF];
    int32_t unkB0;                            // B0
    int32_t unkB4;                            // B4
};

static_assert(sizeof(Struct_1410dcb20) == 0xB8, "Struct_1410dcb20 layout");
static_assert(offsetof(Struct_1410dcb20, unk18) == 0x18, "Struct_1410dcb20 layout");
static_assert(offsetof(Struct_1410dcb20, unkA0) == 0xA0, "Struct_1410dcb20 layout");
static_assert(offsetof(Struct_1410dcb20, unkB0) == 0xB0, "Struct_1410dcb20 layout");
static_assert(offsetof(Struct_1410dcb20, unkB4) == 0xB4, "Struct_1410dcb20 layout");
