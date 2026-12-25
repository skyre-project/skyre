// name: BSAFileEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140eb8500
// BSAFileEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSAFileEntry {
    uint64_t nameHash;                        // 00  std::uint64_t  // src: GUESS (confidence: high) (folder search binary-searches it against the wanted file name hash)
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t sizeAndFlag;                     // 0C  std::uint32_t  // src: GUESS (confidence: high) (low 31 bits give the data size for the opened file, top bit is checked apart)
};

static_assert(sizeof(BSAFileEntry) == 0x10, "BSAFileEntry layout");
static_assert(offsetof(BSAFileEntry, nameHash) == 0x00, "BSAFileEntry layout");
static_assert(offsetof(BSAFileEntry, unk08) == 0x08, "BSAFileEntry layout");
static_assert(offsetof(BSAFileEntry, sizeAndFlag) == 0x0C, "BSAFileEntry layout");
