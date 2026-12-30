// Struct_140e75f30 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e75f30 {
    void* ranges;                             // 00  // src: GUESS (confidence: medium) (counted list of highlight ranges walked for the current position)
    uint64_t nextPosition;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (text position to look up, set to the next range border)
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t currentStart;                    // 30  std::uint64_t  // src: GUESS (confidence: medium) (text position where the current highlighted part starts)
    uint64_t currentLength;                   // 38  std::uint64_t  // src: GUESS (confidence: medium) (length of the current highlighted part, cut at range borders)
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint8_t currentFlags;                     // 50  std::uint8_t  // src: GUESS (confidence: medium) (style bits merged from the ranges covering the position)
    unsigned char _pad_51[0x7];
    uint32_t flagMask;                        // 58  std::uint32_t  // src: GUESS (confidence: medium) (ranges are only used when their style bits meet it)
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_140e75f30) == 0x60, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, ranges) == 0x00, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, nextPosition) == 0x08, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, unk10) == 0x10, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, unk18) == 0x18, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, unk20) == 0x20, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, unk28) == 0x28, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, currentStart) == 0x30, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, currentLength) == 0x38, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, unk40) == 0x40, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, unk48) == 0x48, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, currentFlags) == 0x50, "Struct_140e75f30 layout");
static_assert(offsetof(Struct_140e75f30, flagMask) == 0x58, "Struct_140e75f30 layout");
