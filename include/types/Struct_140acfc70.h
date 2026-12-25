// Struct_140acfc70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140acfc70 {
    void* unk00;                              // 00
    int64_t unk08;                            // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    uint8_t unk30;                            // 30
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(Struct_140acfc70) == 0x38, "Struct_140acfc70 layout");
static_assert(offsetof(Struct_140acfc70, unk00) == 0x00, "Struct_140acfc70 layout");
static_assert(offsetof(Struct_140acfc70, unk08) == 0x08, "Struct_140acfc70 layout");
static_assert(offsetof(Struct_140acfc70, unk18) == 0x18, "Struct_140acfc70 layout");
static_assert(offsetof(Struct_140acfc70, unk30) == 0x30, "Struct_140acfc70 layout");
