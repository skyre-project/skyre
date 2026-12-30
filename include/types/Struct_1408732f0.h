// Struct_1408732f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408732f0 {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x104];
    uint32_t frameCount;                      // 118  std::uint32_t  // src: GUESS (confidence: medium) (bound of the loop over the saved stack frames)
    unsigned char _pad_11C[0x4];
    int32_t currentFrameOffset;               // 120  std::int32_t  // src: GUESS (confidence: low) (second half of the frame made current while saving)
    unsigned char _pad_124[0x14];
    void* currentNode;                        // 138  // src: GUESS (confidence: medium) (tree node of the frame made current, saves itself by name)
    unsigned char _pad_140[0x8];
    uint8_t unk148[4];                        // 148  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk14C;                           // 14C  std::int32_t
};

static_assert(sizeof(Struct_1408732f0) == 0x150, "Struct_1408732f0 layout");
static_assert(offsetof(Struct_1408732f0, unk10) == 0x10, "Struct_1408732f0 layout");
static_assert(offsetof(Struct_1408732f0, frameCount) == 0x118, "Struct_1408732f0 layout");
static_assert(offsetof(Struct_1408732f0, currentFrameOffset) == 0x120, "Struct_1408732f0 layout");
static_assert(offsetof(Struct_1408732f0, currentNode) == 0x138, "Struct_1408732f0 layout");
static_assert(offsetof(Struct_1408732f0, unk148) == 0x148, "Struct_1408732f0 layout");
static_assert(offsetof(Struct_1408732f0, unk14C) == 0x14C, "Struct_1408732f0 layout");
