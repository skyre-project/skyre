// Struct_140ec0af0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec0af0 {
    uint64_t handle_;                         // 00  std::uint64_t  // src: FO4_PDB (confidence: high) BSSystemDir::Handle_ (old: unk00)
    uint8_t findData_[320];                   // 08  std::uint8_t [0x140]  // src: FO4_PDB (confidence: medium) BSSystemDir::FindData_ (old: unk08)
    uint8_t searchPattern[260];               // 148  std::uint8_t [0x104]  // src: GUESS (confidence: medium) (path plus wildcard, passed to the file search)
    uint32_t lastError;                       // 24C  std::uint32_t  // src: FO4_PDB (confidence: medium) BSSystemDir::eLastError (old: unk24C)
    uint64_t unk250;                          // 250  std::uint64_t
};

static_assert(sizeof(Struct_140ec0af0) == 0x258, "Struct_140ec0af0 layout");
static_assert(offsetof(Struct_140ec0af0, handle_) == 0x00, "Struct_140ec0af0 layout");
static_assert(offsetof(Struct_140ec0af0, findData_) == 0x08, "Struct_140ec0af0 layout");
static_assert(offsetof(Struct_140ec0af0, searchPattern) == 0x148, "Struct_140ec0af0 layout");
static_assert(offsetof(Struct_140ec0af0, lastError) == 0x24C, "Struct_140ec0af0 layout");
static_assert(offsetof(Struct_140ec0af0, unk250) == 0x250, "Struct_140ec0af0 layout");
