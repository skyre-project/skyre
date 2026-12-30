// Struct_1411a24b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a24b0 {
    unsigned char _pad_0[0x14C];
    uint32_t modeFlags;                       // 14C  // src: GUESS (confidence: medium) (state bits of reading, one says the signature was read)
    unsigned char _pad_150[0x84];
    uint32_t unk1D4;                          // 1D4
    uint32_t unk1D8;                          // 1D8
    unsigned char _pad_1DC[0x8];
    uint32_t unk1E4;                          // 1E4
    unsigned char _pad_1E8[0x6B];
    uint8_t unk253;                           // 253
    unsigned char _pad_254[0x2];
    uint8_t unk256;                           // 256
    uint8_t unk257;                           // 257
    unsigned char _pad_258[0x1];
    uint8_t unk259;                           // 259
    uint8_t unk25A;                           // 25A
    unsigned char _pad_25B[0x1B5];
    int32_t unk410;                           // 410
    unsigned char _pad_414[0x4];
    uint8_t unk418;                           // 418
    unsigned char _pad_419[0x3F];
    uint8_t unk458;                           // 458
    unsigned char _pad_459[0x3];
    uint32_t unk45C;                          // 45C
    uint32_t unk460;                          // 460
    unsigned char _pad_464[0x4];
};

static_assert(sizeof(Struct_1411a24b0) == 0x468, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, modeFlags) == 0x14C, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk1D4) == 0x1D4, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk1D8) == 0x1D8, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk1E4) == 0x1E4, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk253) == 0x253, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk256) == 0x256, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk257) == 0x257, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk259) == 0x259, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk25A) == 0x25A, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk410) == 0x410, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk418) == 0x418, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk458) == 0x458, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk45C) == 0x45C, "Struct_1411a24b0 layout");
static_assert(offsetof(Struct_1411a24b0, unk460) == 0x460, "Struct_1411a24b0 layout");
