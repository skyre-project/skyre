// Struct_140a95710 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InflateWindowState;

struct Struct_140a95710 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t availableInput;                  // 08  std::uint32_t  // src: GUESS (confidence: medium) (number of unread raw bytes given to the decompressor)
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t outputCursor;                    // 10  std::uint64_t  // src: GUESS (confidence: medium) (where the next unpacked bytes are written)
    uint32_t availableOutput;                 // 18  std::uint32_t  // src: GUESS (confidence: medium) (room left in the output, loop runs until zero)
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t unk20;                           // 20  std::uint64_t
    InflateWindowState* inflateState;         // 28  (retail code: InflateWindowState)  // src: GUESS (confidence: medium) (internal state with the window, freed at the end)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t allocatorContext;                // 40  std::uint64_t  // src: GUESS (confidence: medium) (first argument of the alloc and free callbacks)
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(Struct_140a95710) == 0x50, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk00) == 0x00, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, availableInput) == 0x08, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk0C) == 0x0C, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, outputCursor) == 0x10, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, availableOutput) == 0x18, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk1C) == 0x1C, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk20) == 0x20, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, inflateState) == 0x28, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk30) == 0x30, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk38) == 0x38, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, allocatorContext) == 0x40, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk48) == 0x48, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk4C) == 0x4C, "Struct_140a95710 layout");
