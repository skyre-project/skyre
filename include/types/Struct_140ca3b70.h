// Struct_140ca3b70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ca3b70 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    uint32_t vertexCount;                     // 60  // src: GUESS (confidence: medium) (limits the number of vertices copied from the source buffer)
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140ca3b70) == 0x68, "Struct_140ca3b70 layout");
static_assert(offsetof(Struct_140ca3b70, unk10) == 0x10, "Struct_140ca3b70 layout");
static_assert(offsetof(Struct_140ca3b70, unk20) == 0x20, "Struct_140ca3b70 layout");
static_assert(offsetof(Struct_140ca3b70, unk30) == 0x30, "Struct_140ca3b70 layout");
static_assert(offsetof(Struct_140ca3b70, unk40) == 0x40, "Struct_140ca3b70 layout");
static_assert(offsetof(Struct_140ca3b70, unk50) == 0x50, "Struct_140ca3b70 layout");
static_assert(offsetof(Struct_140ca3b70, vertexCount) == 0x60, "Struct_140ca3b70 layout");
