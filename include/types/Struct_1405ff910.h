// Struct_1405ff910 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405ff910 {
    unsigned char _pad_0[0x58];
    uint32_t unk58;                           // 58  std::uint32_t
    uint8_t unk5C;                            // 5C  std::uint8_t
    unsigned char _pad_5D[0x1];
    uint16_t unk5E;                           // 5E  std::uint16_t
    void* buffer;                             // 60  // src: GUESS (confidence: medium) (heap copy of the given bytes, replaced on each call)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    uint8_t unk80[8];                         // 80  std::uint8_t [0x8]
    void* unk88;                              // 88
};

static_assert(sizeof(Struct_1405ff910) == 0x90, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk58) == 0x58, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk5C) == 0x5C, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk5E) == 0x5E, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, buffer) == 0x60, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk68) == 0x68, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk70) == 0x70, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk78) == 0x78, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk80) == 0x80, "Struct_1405ff910 layout");
static_assert(offsetof(Struct_1405ff910, unk88) == 0x88, "Struct_1405ff910 layout");
