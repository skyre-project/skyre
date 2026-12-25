// Struct_140d3ddb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 8 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadQueueEntryMT_LoadMovie;

struct Struct_140d3ddb0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x20];
    void* unk38;                              // 38
    void* unk40;                              // 40
    uint64_t unk48;                           // 48
    unsigned char _pad_50[0x8];
    void* unk58;                              // 58
    void* unk60;                              // 60
    unsigned char _pad_68[0x2438];
    void* unk24A0;                            // 24A0
    unsigned char _pad_24A8[0x720];
    void* unk2BC8;                            // 2BC8
    int32_t unk2BD0;                          // 2BD0
    unsigned char _pad_2BD4[0x4];
    GFxLoadQueueEntryMT_LoadMovie* unk2BD8;   // 2BD8
};

static_assert(sizeof(Struct_140d3ddb0) == 0x2BE0, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk10) == 0x10, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk38) == 0x38, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk40) == 0x40, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk48) == 0x48, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk58) == 0x58, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk60) == 0x60, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk24A0) == 0x24A0, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk2BC8) == 0x2BC8, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk2BD0) == 0x2BD0, "Struct_140d3ddb0 layout");
static_assert(offsetof(Struct_140d3ddb0, unk2BD8) == 0x2BD8, "Struct_140d3ddb0 layout");
