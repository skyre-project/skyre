// Struct_1411a10e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a10e0 {
    unsigned char _pad_0[0x108];
    void* unk108;                             // 108
    unsigned char _pad_110[0x40];
    uint32_t pngFlags;                        // 150  // src: GUESS (confidence: medium) (bits controlling checksum handling and message format)
    unsigned char _pad_154[0x5C];
    uint64_t unk1B0;                          // 1B0
    uint64_t unk1B8;                          // 1B8
    unsigned char _pad_1C0[0x8C];
    uint8_t unk24C;                           // 24C
    unsigned char _pad_24D[0x3];
};

static_assert(sizeof(Struct_1411a10e0) == 0x250, "Struct_1411a10e0 layout");
static_assert(offsetof(Struct_1411a10e0, unk108) == 0x108, "Struct_1411a10e0 layout");
static_assert(offsetof(Struct_1411a10e0, pngFlags) == 0x150, "Struct_1411a10e0 layout");
static_assert(offsetof(Struct_1411a10e0, unk1B0) == 0x1B0, "Struct_1411a10e0 layout");
static_assert(offsetof(Struct_1411a10e0, unk1B8) == 0x1B8, "Struct_1411a10e0 layout");
static_assert(offsetof(Struct_1411a10e0, unk24C) == 0x24C, "Struct_1411a10e0 layout");
