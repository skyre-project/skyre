// Struct_1415d5db0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415d5db0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x4];
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    void* unk28;                              // 28
    int32_t unk30;                            // 30  std::int32_t
    int32_t unk34;                            // 34  std::int32_t
    uint8_t unk38;                            // 38  std::uint8_t
    uint8_t unk39[127];                       // 39  std::uint8_t [0x7F]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* readCursor;                         // B8  // src: GUESS (confidence: medium) (next byte to read, set back to the start)
    void* bufferEnd;                          // C0  // src: GUESS (confidence: medium) (reading refills the buffer when the cursor reaches it)
    void* bufferStart;                        // C8  // src: GUESS (confidence: medium) (the read cursor is reset to it)
};

static_assert(sizeof(Struct_1415d5db0) == 0xD0, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk00) == 0x00, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk04) == 0x04, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk0C) == 0x0C, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk10) == 0x10, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk28) == 0x28, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk30) == 0x30, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk34) == 0x34, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk38) == 0x38, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, unk39) == 0x39, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, readCursor) == 0xB8, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, bufferEnd) == 0xC0, "Struct_1415d5db0 layout");
static_assert(offsetof(Struct_1415d5db0, bufferStart) == 0xC8, "Struct_1415d5db0 layout");
