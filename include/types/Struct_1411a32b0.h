// Struct_1411a32b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a32b0 {
    unsigned char _pad_0[0x8];
    uint32_t validChunks;                     // 08  // src: GUESS (confidence: medium) (bit per chunk already read, tested for duplicates)
    unsigned char _pad_C[0xAC];
    void* unkB8;                              // B8
    int32_t unkC0;                            // C0
    int32_t unkC4;                            // C4
    void* unkC8;                              // C8
    int64_t calibrationParams;                // D0  // src: GUESS (confidence: medium) (array allocated for the pCAL parameters)
    uint8_t unkD8;                            // D8
    char unkD9;                               // D9
    unsigned char _pad_DA[0x2];
    uint32_t unkDC;                           // DC
};

static_assert(sizeof(Struct_1411a32b0) == 0xE0, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, validChunks) == 0x08, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, unkB8) == 0xB8, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, unkC0) == 0xC0, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, unkC4) == 0xC4, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, unkC8) == 0xC8, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, calibrationParams) == 0xD0, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, unkD8) == 0xD8, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, unkD9) == 0xD9, "Struct_1411a32b0 layout");
static_assert(offsetof(Struct_1411a32b0, unkDC) == 0xDC, "Struct_1411a32b0 layout");
