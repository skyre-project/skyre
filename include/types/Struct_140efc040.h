// Struct_140efc040 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140efc040 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x108];
    int32_t unk110;                           // 110  std::int32_t
    int32_t unk114;                           // 114  std::int32_t
    int32_t unk118;                           // 118  std::int32_t
    float unk11C;                             // 11C
    unsigned char _pad_120[0x8];
    void* unk128;                             // 128
    unsigned char _pad_130[0x8];
    void* rendererData;                       // 138  // src: GUESS (confidence: medium) (takes the renderer data of the copied geometry)
    void* unk140;                             // 140
    int64_t unk148;                           // 148  std::int64_t
    unsigned char _pad_150[0x8];
    uint16_t unk158;                          // 158  std::uint16_t
    uint16_t unk15A;                          // 15A  std::uint16_t
    unsigned char _pad_15C[0x4];
};

static_assert(sizeof(Struct_140efc040) == 0x160, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk00) == 0x00, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk110) == 0x110, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk114) == 0x114, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk118) == 0x118, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk11C) == 0x11C, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk128) == 0x128, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, rendererData) == 0x138, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk140) == 0x140, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk148) == 0x148, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk158) == 0x158, "Struct_140efc040 layout");
static_assert(offsetof(Struct_140efc040, unk15A) == 0x15A, "Struct_140efc040 layout");
