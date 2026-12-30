// Struct_141196120 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141196120 {
    void* sourceFile;                         // 00  // src: GUESS (confidence: medium) (file that is seeked and read for compressed bytes)
    void* nextInput;                          // 08  // src: GUESS (confidence: medium) (set to the input buffer after each read, start of inflate state)
    int32_t inputRemaining;                   // 10  std::int32_t  // src: GUESS (confidence: medium) (set to bytes read, zero makes it read more)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    int32_t outputRemaining;                  // 20  std::int32_t  // src: GUESS (confidence: medium) (wanted length, minus it gives the inflated bytes)
    unsigned char _pad_24[0x3C];
    uint32_t unk60;                           // 60  std::uint32_t
    int32_t decodedLength;                    // 64  std::int32_t  // src: GUESS (confidence: medium) (end of the output so far, grows by inflated bytes)
    char unk68;                               // 68
    unsigned char _pad_69[0x3];
    int32_t hasError;                         // 6C  std::int32_t  // src: GUESS (confidence: medium) (set when inflate or its reset fails, then nothing is read)
    int32_t position;                         // 70  std::int32_t  // src: GUESS (confidence: medium) (current read position, returned by seek)
    int32_t windowPosition;                   // 74  std::int32_t  // src: GUESS (confidence: medium) (write position in the ring of recent output)
    int32_t windowLength;                     // 78  std::int32_t  // src: GUESS (confidence: medium) (number of valid bytes in the ring, limited to its size)
    uint8_t unk7C[4];                         // 7C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(Struct_141196120) == 0x80, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, sourceFile) == 0x00, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, nextInput) == 0x08, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, inputRemaining) == 0x10, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk18) == 0x18, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, outputRemaining) == 0x20, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk60) == 0x60, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, decodedLength) == 0x64, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk68) == 0x68, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, hasError) == 0x6C, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, position) == 0x70, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, windowPosition) == 0x74, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, windowLength) == 0x78, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk7C) == 0x7C, "Struct_141196120 layout");
