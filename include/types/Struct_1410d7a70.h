// Struct_1410d7a70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410d7a70 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x38];
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_1410d7a70) == 0x70, "Struct_1410d7a70 layout");
static_assert(offsetof(Struct_1410d7a70, unk20) == 0x20, "Struct_1410d7a70 layout");
static_assert(offsetof(Struct_1410d7a70, unk60) == 0x60, "Struct_1410d7a70 layout");
static_assert(offsetof(Struct_1410d7a70, unk68) == 0x68, "Struct_1410d7a70 layout");
