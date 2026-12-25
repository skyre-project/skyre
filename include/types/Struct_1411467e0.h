// Struct_1411467e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411467e0 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0xAC];
    int32_t unkE8;                            // E8
    unsigned char _pad_EC[0xC];
    int32_t unkF8;                            // F8
    unsigned char _pad_FC[0x4];
};

static_assert(sizeof(Struct_1411467e0) == 0x100, "Struct_1411467e0 layout");
static_assert(offsetof(Struct_1411467e0, unk30) == 0x30, "Struct_1411467e0 layout");
static_assert(offsetof(Struct_1411467e0, unk38) == 0x38, "Struct_1411467e0 layout");
static_assert(offsetof(Struct_1411467e0, unkE8) == 0xE8, "Struct_1411467e0 layout");
static_assert(offsetof(Struct_1411467e0, unkF8) == 0xF8, "Struct_1411467e0 layout");
