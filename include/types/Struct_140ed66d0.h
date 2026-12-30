// Struct_140ed66d0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ed66d0 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* stream;                             // 08  // src: GUESS (confidence: medium) (file stream handed to the block read)
    uint64_t bufferStart;                     // 10  std::uint64_t  // src: GUESS (confidence: medium) (file position of the first buffered byte)
    uint64_t bufferEnd;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (file position after the last buffered byte)
    uint64_t filePosition;                    // 20  std::uint64_t  // src: GUESS (confidence: medium) (current read position, advanced by the bytes read)
    uint32_t bufferSize;                      // 28  std::uint32_t  // src: GUESS (confidence: medium) (largest block read, zero means nothing can be read)
    unsigned char _pad_2C[0x4];
    uint64_t buffer;                          // 30  std::uint64_t  // src: GUESS (confidence: medium) (memory the file block is read into)
    uint32_t flags;                           // 38  std::uint32_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140ed66d0) == 0x40, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, unk00) == 0x00, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, stream) == 0x08, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, bufferStart) == 0x10, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, bufferEnd) == 0x18, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, filePosition) == 0x20, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, bufferSize) == 0x28, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, buffer) == 0x30, "Struct_140ed66d0 layout");
static_assert(offsetof(Struct_140ed66d0, flags) == 0x38, "Struct_140ed66d0 layout");
