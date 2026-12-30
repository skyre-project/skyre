// Struct_141250680 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSTChunkedQueuePage;

struct Struct_141250680 {
    unsigned char _pad_0[0x8];
    void* headPage;                           // 08  // src: GUESS (confidence: medium) (first page of the queue)
    uint64_t tailLink;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (address of the link where the next page goes)
    uint64_t tailPage;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (last page of the queue, null when emptied)
    BSTChunkedQueuePage* freePages;           // 20  (retail code: BSTChunkedQueuePage)  // src: GUESS (confidence: medium) (emptied pages are pushed on this list)
    uint64_t tailCursor;                      // 28  std::uint64_t  // src: GUESS (confidence: medium) (position for the next new item, null when empty)
    BSTChunkedQueuePage* headCursor;          // 30  (retail code: BSTChunkedQueuePage)  // src: GUESS (confidence: medium) (position of the next item, moves by item size)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_141250680) == 0x40, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, headPage) == 0x08, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, tailLink) == 0x10, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, tailPage) == 0x18, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, freePages) == 0x20, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, tailCursor) == 0x28, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, headCursor) == 0x30, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk38) == 0x38, "Struct_141250680 layout");
