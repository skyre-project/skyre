// Struct_140d7fe10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d7fe10 {
    int64_t unk00;                            // 00
    int64_t unk08;                            // 08
    unsigned char _pad_10[0x8];
    int64_t unk18;                            // 18
    unsigned char _pad_20[0x4];
    uint32_t unk24;                           // 24
    int64_t unk28;                            // 28
};

static_assert(sizeof(Struct_140d7fe10) == 0x30, "Struct_140d7fe10 layout");
static_assert(offsetof(Struct_140d7fe10, unk00) == 0x00, "Struct_140d7fe10 layout");
static_assert(offsetof(Struct_140d7fe10, unk08) == 0x08, "Struct_140d7fe10 layout");
static_assert(offsetof(Struct_140d7fe10, unk18) == 0x18, "Struct_140d7fe10 layout");
static_assert(offsetof(Struct_140d7fe10, unk24) == 0x24, "Struct_140d7fe10 layout");
static_assert(offsetof(Struct_140d7fe10, unk28) == 0x28, "Struct_140d7fe10 layout");
