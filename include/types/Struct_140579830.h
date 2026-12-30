// Struct_140579830 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14057ae50;

struct Struct_140579830 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[24];                        // 10  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint8_t unk38;                            // 38  std::uint8_t
    uint8_t unk39[127];                       // 39  std::uint8_t [0x7F]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    Struct_14057ae50* readCursor;             // B8  (retail code: Struct_14057ae50)  // src: GUESS (confidence: medium) (current byte position, moved on by every byte read)
    uint64_t readEnd;                         // C0  std::uint64_t  // src: GUESS (confidence: medium) (end of the filled buffer the cursor is compared with)
};

static_assert(sizeof(Struct_140579830) == 0xC8, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, unk10) == 0x10, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, unk28) == 0x28, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, unk30) == 0x30, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, unk34) == 0x34, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, unk38) == 0x38, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, unk39) == 0x39, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, readCursor) == 0xB8, "Struct_140579830 layout");
static_assert(offsetof(Struct_140579830, readEnd) == 0xC0, "Struct_140579830 layout");
