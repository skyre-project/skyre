// Struct_14020aca0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020aca0 {
    unsigned char _pad_0[0x8];
    int64_t headPage;                         // 08  std::int64_t  // src: GUESS (confidence: medium) (first page of the queue)
    void* tailLink;                           // 10  // src: GUESS (confidence: medium) (address of the link where the next page goes)
    void* tailPage;                           // 18  // src: GUESS (confidence: medium) (last page of the queue, null when emptied)
    void* freePages;                          // 20  // src: GUESS (confidence: medium) (second page list, freed one by one at the end)
    uint64_t tailCursor;                      // 28  std::uint64_t  // src: GUESS (confidence: medium) (end position up to which items are read)
    void* headCursor;                         // 30  // src: GUESS (confidence: medium) (position of the next item, moves by item size)
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_14020aca0) == 0x40, "Struct_14020aca0 layout");
static_assert(offsetof(Struct_14020aca0, headPage) == 0x08, "Struct_14020aca0 layout");
static_assert(offsetof(Struct_14020aca0, tailLink) == 0x10, "Struct_14020aca0 layout");
static_assert(offsetof(Struct_14020aca0, tailPage) == 0x18, "Struct_14020aca0 layout");
static_assert(offsetof(Struct_14020aca0, freePages) == 0x20, "Struct_14020aca0 layout");
static_assert(offsetof(Struct_14020aca0, tailCursor) == 0x28, "Struct_14020aca0 layout");
static_assert(offsetof(Struct_14020aca0, headCursor) == 0x30, "Struct_14020aca0 layout");
static_assert(offsetof(Struct_14020aca0, unk38) == 0x38, "Struct_14020aca0 layout");
