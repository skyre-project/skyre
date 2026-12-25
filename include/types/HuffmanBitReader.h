// name: HuffmanBitReader  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415d93c0
// HuffmanBitReader -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HuffmanBitReader {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint64_t bitBuffer;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t bitCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint32_t bytePos;                         // 14  std::uint32_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
};

static_assert(sizeof(HuffmanBitReader) == 0x18, "HuffmanBitReader layout");
static_assert(offsetof(HuffmanBitReader, data) == 0x00, "HuffmanBitReader layout");
static_assert(offsetof(HuffmanBitReader, bitBuffer) == 0x08, "HuffmanBitReader layout");
static_assert(offsetof(HuffmanBitReader, bitCount) == 0x10, "HuffmanBitReader layout");
static_assert(offsetof(HuffmanBitReader, bytePos) == 0x14, "HuffmanBitReader layout");
