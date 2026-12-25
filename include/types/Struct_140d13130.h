// Struct_140d13130 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d13130 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x38];
    void* unk50;                              // 50
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_140d13130) == 0x60, "Struct_140d13130 layout");
static_assert(offsetof(Struct_140d13130, unk10) == 0x10, "Struct_140d13130 layout");
static_assert(offsetof(Struct_140d13130, unk50) == 0x50, "Struct_140d13130 layout");
static_assert(offsetof(Struct_140d13130, unk58) == 0x58, "Struct_140d13130 layout");
