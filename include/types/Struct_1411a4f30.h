// Struct_1411a4f30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a4f30 {
    void* parent;                             // 00  // src: GUESS (confidence: medium) (tree node above, updated when a child is moved)
    void* leftChild;                          // 08  // src: GUESS (confidence: medium) (first child link in the segment tree)
    void* rightChild;                         // 10  // src: GUESS (confidence: medium) (second child link in the segment tree)
    void* ownerPage;                          // 18  // src: GUESS (confidence: medium) (page holding this node, its use count is lowered)
    void* segmentAddress;                     // 20  // src: GUESS (confidence: medium) (start address of the segment, compared and given back)
    int64_t unk28;                            // 28
    int64_t unk30;                            // 30
    uint8_t unk38;                            // 38
    unsigned char _pad_39[0x3];
    uint32_t alignmentPadding;                // 3C  // src: GUESS (confidence: low) (bytes subtracted from the start before giving memory back)
};

static_assert(sizeof(Struct_1411a4f30) == 0x40, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, parent) == 0x00, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, leftChild) == 0x08, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, rightChild) == 0x10, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, ownerPage) == 0x18, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, segmentAddress) == 0x20, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk28) == 0x28, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk30) == 0x30, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk38) == 0x38, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, alignmentPadding) == 0x3C, "Struct_1411a4f30 layout");
