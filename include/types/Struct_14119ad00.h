// Struct_14119ad00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14119ad00 {
    unsigned char _pad_0[0x108];
    uint64_t unk108;                          // 108
    unsigned char _pad_110[0x8];
    void* unk118;                             // 118
    void* unk120;                             // 120
    void* unk128;                             // 128
    unsigned char _pad_130[0x80];
    void* unk1B0;                             // 1B0
    uint64_t unk1B8;                          // 1B8
    unsigned char _pad_1C0[0xC0];
    void* unk280;                             // 280
    unsigned char _pad_288[0x1D4];
    uint32_t unk45C;                          // 45C
    uint32_t unk460;                          // 460
    unsigned char _pad_464[0x4];
};

static_assert(sizeof(Struct_14119ad00) == 0x468, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk108) == 0x108, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk118) == 0x118, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk120) == 0x120, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk128) == 0x128, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk1B0) == 0x1B0, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk1B8) == 0x1B8, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk280) == 0x280, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk45C) == 0x45C, "Struct_14119ad00 layout");
static_assert(offsetof(Struct_14119ad00, unk460) == 0x460, "Struct_14119ad00 layout");
