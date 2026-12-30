// Struct_14119a110 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14119a110 {
    unsigned char _pad_0[0x158];
    uint64_t compressStream;                  // 158  std::uint64_t  // src: GUESS (confidence: medium) (start of the stream passed to deflate, first member is input)
    int32_t unk160;                           // 160  std::int32_t
    unsigned char _pad_164[0x4];
    uint64_t outputCursor;                    // 168  std::uint64_t  // src: GUESS (confidence: medium) (reset to the compress buffer after a chunk is written)
    uint32_t availableOutput;                 // 170  std::uint32_t  // src: GUESS (confidence: medium) (room left in the buffer, zero means write a chunk)
    unsigned char _pad_174[0x4];
    void* unk178;                             // 178
    unsigned char _pad_180[0x30];
    void* compressBuffer;                     // 1B0  // src: GUESS (confidence: medium) (holds the packed bytes written as an image data chunk)
    uint64_t compressBufferSize;              // 1B8  std::uint64_t  // src: GUESS (confidence: medium) (chunk size and reset value of the room left)
    unsigned char _pad_1C0[0x14];
    uint32_t unk1D4;                          // 1D4  std::uint32_t
    uint32_t unk1D8;                          // 1D8  std::uint32_t
    uint32_t unk1DC;                          // 1DC  std::uint32_t
    unsigned char _pad_1E0[0x10];
    uint32_t unk1F0;                          // 1F0  std::uint32_t
    unsigned char _pad_1F4[0x4];
    uint64_t unk1F8;                          // 1F8  std::uint64_t
    uint64_t unk200;                          // 200  std::uint64_t
    unsigned char _pad_208[0x24];
    int32_t unk22C;                           // 22C  std::int32_t
    unsigned char _pad_230[0x58];
    uint32_t unk288;                          // 288  std::uint32_t
    uint32_t rowsSinceFlush;                  // 28C  std::uint32_t  // src: GUESS (confidence: medium) (raised per row, reset on flush, compared with a threshold)
};

static_assert(sizeof(Struct_14119a110) == 0x290, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, compressStream) == 0x158, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk160) == 0x160, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, outputCursor) == 0x168, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, availableOutput) == 0x170, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk178) == 0x178, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, compressBuffer) == 0x1B0, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, compressBufferSize) == 0x1B8, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk1D4) == 0x1D4, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk1D8) == 0x1D8, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk1DC) == 0x1DC, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk1F0) == 0x1F0, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk1F8) == 0x1F8, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk200) == 0x200, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk22C) == 0x22C, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, unk288) == 0x288, "Struct_14119a110 layout");
static_assert(offsetof(Struct_14119a110, rowsSinceFlush) == 0x28C, "Struct_14119a110 layout");
