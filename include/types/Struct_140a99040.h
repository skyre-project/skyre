// Struct_140a99040 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a99040 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* pendingBuffer;                      // 10  // src: GUESS (confidence: medium) (output buffer allocated and copied)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* pendingOutput;                      // 20  // src: GUESS (confidence: medium) (next byte to copy out of the buffer)
    uint32_t pendingCount;                    // 28  std::uint32_t  // src: GUESS (confidence: medium) (bytes still to copy out, output resets at zero)
    unsigned char _pad_2C[0x18];
    uint32_t windowSize;                      // 44  std::uint32_t  // src: GUESS (confidence: medium) (size used to allocate the window)
    unsigned char _pad_48[0x8];
    void* window;                             // 50  // src: GUESS (confidence: medium) (window copied from the source state)
    unsigned char _pad_58[0x8];
    void* prevLinks;                          // 60  // src: GUESS (confidence: medium) (link table with one entry per window position)
    void* hashTable;                          // 68  // src: GUESS (confidence: medium) (hash table copied from the source state)
    unsigned char _pad_70[0x4];
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x44];
    uint8_t unkBC[2292];                      // BC  std::uint8_t [0x8F4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk9B0[244];                      // 9B0  std::uint8_t [0xF4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unkAA4[156];                      // AA4  std::uint8_t [0x9C]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unkB40;                          // B40  std::uint64_t
    unsigned char _pad_B48[0x10];
    uint64_t unkB58;                          // B58  std::uint64_t
    unsigned char _pad_B60[0x10];
    uint64_t unkB70;                          // B70  std::uint64_t
    unsigned char _pad_B78[0xB70];
    uint64_t unk16E8;                         // 16E8  std::uint64_t
    uint32_t unk16F0;                         // 16F0  std::uint32_t
    unsigned char _pad_16F4[0x4];
    uint64_t unk16F8;                         // 16F8  std::uint64_t
};

static_assert(sizeof(Struct_140a99040) == 0x1700, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk00) == 0x00, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk08) == 0x08, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, pendingBuffer) == 0x10, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk18) == 0x18, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, pendingOutput) == 0x20, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, pendingCount) == 0x28, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, windowSize) == 0x44, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, window) == 0x50, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, prevLinks) == 0x60, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, hashTable) == 0x68, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk74) == 0x74, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unkBC) == 0xBC, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk9B0) == 0x9B0, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unkAA4) == 0xAA4, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unkB40) == 0xB40, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unkB58) == 0xB58, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unkB70) == 0xB70, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk16E8) == 0x16E8, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk16F0) == 0x16F0, "Struct_140a99040 layout");
static_assert(offsetof(Struct_140a99040, unk16F8) == 0x16F8, "Struct_140a99040 layout");
