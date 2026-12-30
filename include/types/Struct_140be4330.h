// Struct_140be4330 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be4330 {
    unsigned char _pad_0[0x8];
    void* headPage;                           // 08  // src: GUESS (confidence: medium) (page being read, replaced by its next page when used up)
    uint64_t tailLink;                        // 10  std::uint64_t  // src: GUESS (confidence: low) (reset to the head link when the queue becomes empty)
    uint64_t tailPage;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (head page equal to it means the last page, then cleared)
    void* freePages;                          // 20  // src: GUESS (confidence: medium) (used pages are chained onto it for reuse)
    uint64_t writeCursor;                     // 28  std::uint64_t  // src: GUESS (confidence: low) (cleared together with the tail page when queue empties)
    void* readCursor;                         // 30  // src: GUESS (confidence: medium) (advances one entry per pop, checked against the page end)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140be4330) == 0x40, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, headPage) == 0x08, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, tailLink) == 0x10, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, tailPage) == 0x18, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, freePages) == 0x20, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, writeCursor) == 0x28, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, readCursor) == 0x30, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk38) == 0x38, "Struct_140be4330 layout");
