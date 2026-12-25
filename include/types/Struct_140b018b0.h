// Struct_140b018b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b018b0 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    unsigned char _pad_38[0xA8];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x46];
    uint8_t unk12E;                           // 12E
    unsigned char _pad_12F[0x1];
};

static_assert(sizeof(Struct_140b018b0) == 0x130, "Struct_140b018b0 layout");
static_assert(offsetof(Struct_140b018b0, unk30) == 0x30, "Struct_140b018b0 layout");
static_assert(offsetof(Struct_140b018b0, unkE0) == 0xE0, "Struct_140b018b0 layout");
static_assert(offsetof(Struct_140b018b0, unk12E) == 0x12E, "Struct_140b018b0 layout");
