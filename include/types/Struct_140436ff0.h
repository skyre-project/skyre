// Struct_140436ff0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140436ff0 {
    void* unk00;                              // 00
    char unk08;                               // 08
    unsigned char _pad_9[0x7];
    void* deltaBuffer;                        // 10  // src: GUESS (confidence: medium) (short vertex deltas followed by the run-length stream)
    unsigned char _pad_18[0x8];
    int32_t deltaBufferSize;                  // 20  std::int32_t  // src: GUESS (confidence: low) (zero means the delta buffer is not used)
    unsigned char _pad_24[0x4];
    float unk28;                              // 28
    uint32_t deltaCount;                      // 2C  std::uint32_t  // src: GUESS (confidence: medium) (number of stored vertex deltas, three shorts each)
    uint32_t unk30;                           // 30  std::uint32_t
    int32_t unk34;                            // 34  std::int32_t
};

static_assert(sizeof(Struct_140436ff0) == 0x38, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, unk00) == 0x00, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, unk08) == 0x08, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, deltaBuffer) == 0x10, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, deltaBufferSize) == 0x20, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, unk28) == 0x28, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, deltaCount) == 0x2C, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, unk30) == 0x30, "Struct_140436ff0 layout");
static_assert(offsetof(Struct_140436ff0, unk34) == 0x34, "Struct_140436ff0 layout");
