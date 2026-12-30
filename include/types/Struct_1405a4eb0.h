// Struct_1405a4eb0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405a4eb0 {
    void* inputCursor;                        // 00  // src: GUESS (confidence: medium) (next compressed byte is read here and it advances)
    uint64_t inputEnd;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (read position is compared with it)
    uint32_t bitCount;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (bits held in the bit buffer, reduced by code length)
    uint32_t bitBuffer;                       // 14  std::uint32_t  // src: GUESS (confidence: medium) (bits are shifted in and out here)
    uint64_t outputCursor;                    // 18  std::uint64_t  // src: GUESS (confidence: medium) (write position, stored back when a block ends)
    uint64_t outputStart;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (start of the output buffer, limits back distances)
    uint64_t outputEnd;                       // 28  std::uint64_t  // src: GUESS (confidence: medium) (output grows when the write position reaches it)
    uint32_t unk30;                           // 30  std::uint32_t
    uint8_t unk34[4];                         // 34  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(Struct_1405a4eb0) == 0x38, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, inputCursor) == 0x00, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, inputEnd) == 0x08, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, bitCount) == 0x10, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, bitBuffer) == 0x14, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, outputCursor) == 0x18, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, outputStart) == 0x20, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, outputEnd) == 0x28, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk30) == 0x30, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk34) == 0x34, "Struct_1405a4eb0 layout");
