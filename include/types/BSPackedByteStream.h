// name: BSPackedByteStream  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415dc230
// BSPackedByteStream -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSPackedByteStream {
    unsigned char _pad_0[0x10];
    int64_t readCallback;                     // 10  std::int64_t  // src: GUESS (confidence: high) (the buffer refill calls it with the user data to read bytes; zero means no callbacks)
    unsigned char _pad_18[0x8];
    void* eofCallback;                        // 20  // src: GUESS (confidence: high) (called with the user data; a nonzero result means the input is at its end)
    void* unk28;                              // 28
    int32_t bitCount;                         // 30  std::int32_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_34[0x84];
    void* buffer;                             // B8  // src: GUESS (confidence: medium) +0xB8 (old: unkB8)
    void* bufferEnd;                          // C0  // src: GUESS (confidence: medium) +0xC0 (old: unkC0)
};

static_assert(sizeof(BSPackedByteStream) == 0xC8, "BSPackedByteStream layout");
static_assert(offsetof(BSPackedByteStream, readCallback) == 0x10, "BSPackedByteStream layout");
static_assert(offsetof(BSPackedByteStream, eofCallback) == 0x20, "BSPackedByteStream layout");
static_assert(offsetof(BSPackedByteStream, unk28) == 0x28, "BSPackedByteStream layout");
static_assert(offsetof(BSPackedByteStream, bitCount) == 0x30, "BSPackedByteStream layout");
static_assert(offsetof(BSPackedByteStream, buffer) == 0xB8, "BSPackedByteStream layout");
static_assert(offsetof(BSPackedByteStream, bufferEnd) == 0xC0, "BSPackedByteStream layout");
