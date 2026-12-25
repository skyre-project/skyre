// Struct_140ca2cb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ca2cb0 {
    unsigned char _pad_0[0x20];
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x18];
    void* unk40;                              // 40
    int32_t unk48;                            // 48
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140ca2cb0) == 0x50, "Struct_140ca2cb0 layout");
static_assert(offsetof(Struct_140ca2cb0, unk20) == 0x20, "Struct_140ca2cb0 layout");
static_assert(offsetof(Struct_140ca2cb0, unk40) == 0x40, "Struct_140ca2cb0 layout");
static_assert(offsetof(Struct_140ca2cb0, unk48) == 0x48, "Struct_140ca2cb0 layout");
