// name: Lz4DecompressState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec71d0
// Lz4DecompressState -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Lz4DecompressState {
    void* decompressionContext;               // 00  // src: GUESS (confidence: high) (filled by LZ4F_createDecompressionContext and passed back to decode and free)
    int32_t endOffset;                        // 08  std::int32_t  // src: GUESS (confidence: high) (Read stops at this stream position; minus startOffset gives the total size)
    uint32_t bufferOffset;                    // 0C  std::uint32_t  // src: GUESS (confidence: high) (Read copies from buffer plus this value and then adds the copied byte count to it) (old: remainingSize)
    uint32_t decodedSize;                     // 10  std::uint32_t  // src: GUESS (confidence: high) (Read stores the decoded block length here and subtracts the offset to get the bytes left)
    uint32_t bufferCapacity;                  // 14  std::uint32_t  // src: GUESS (confidence: medium) (set at open from the given size; output capacity for each decoded block)
    void* buffer;                             // 18  // src: GUESS (confidence: medium) +0x18
};

static_assert(sizeof(Lz4DecompressState) == 0x20, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, decompressionContext) == 0x00, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, endOffset) == 0x08, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, bufferOffset) == 0x0C, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, decodedSize) == 0x10, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, bufferCapacity) == 0x14, "Lz4DecompressState layout");
static_assert(offsetof(Lz4DecompressState, buffer) == 0x18, "Lz4DecompressState layout");
