// Struct_14043b4d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14043b4d0 {
    void* valuesBegin;                        // 00  // src: GUESS (confidence: medium) (start of the matrix numbers, cleared with rows times columns)
    void* valuesEnd;                          // 08  // src: GUESS (confidence: medium) (set to start plus new count)
    void* valuesCapacityEnd;                  // 10  // src: GUESS (confidence: medium) (set to start plus allocated bytes)
    uint32_t rowCount;                        // 18  std::uint32_t  // src: GUESS (confidence: medium) (stored from rows, multiplied by columns for the size)
    uint32_t columnCount;                     // 1C  std::uint32_t  // src: GUESS (confidence: medium) (stored from columns, multiplied by rows for the size)
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    void* unk40;                              // 40
    unsigned char _pad_48[0x10];
    int32_t unk58;                            // 58  std::int32_t
    int32_t unk5C;                            // 5C  std::int32_t
};

static_assert(sizeof(Struct_14043b4d0) == 0x60, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, valuesBegin) == 0x00, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, valuesEnd) == 0x08, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, valuesCapacityEnd) == 0x10, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, rowCount) == 0x18, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, columnCount) == 0x1C, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk20) == 0x20, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk38) == 0x38, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk3C) == 0x3C, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk40) == 0x40, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk58) == 0x58, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk5C) == 0x5C, "Struct_14043b4d0 layout");
