// Struct_140d00380 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d00380 {
    unsigned char _pad_0[0x58];
    void* unk58;                              // 58
    unsigned char _pad_60[0x2448];
    int64_t unk24A8;                          // 24A8
    unsigned char _pad_24B0[0x20];
    int64_t unk24D0;                          // 24D0
};

static_assert(sizeof(Struct_140d00380) == 0x24D8, "Struct_140d00380 layout");
static_assert(offsetof(Struct_140d00380, unk58) == 0x58, "Struct_140d00380 layout");
static_assert(offsetof(Struct_140d00380, unk24A8) == 0x24A8, "Struct_140d00380 layout");
static_assert(offsetof(Struct_140d00380, unk24D0) == 0x24D0, "Struct_140d00380 layout");
