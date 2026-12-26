// name: BSResourceOpenContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14020c050
// BSResourceOpenContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceOpenContext {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x1];
    uint8_t unk09;                            // 09  std::uint8_t
    unsigned char _pad_A[0x1];
    uint8_t usesModelProcessor;               // 0B  std::uint8_t  // src: GUESS (confidence: medium) (BSModelDB Create calls the model processor's PostCreate only when this is set)
    unsigned char _pad_C[0x4];
    void* blockData;                          // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(BSResourceOpenContext) == 0x18, "BSResourceOpenContext layout");
static_assert(offsetof(BSResourceOpenContext, unk04) == 0x04, "BSResourceOpenContext layout");
static_assert(offsetof(BSResourceOpenContext, unk09) == 0x09, "BSResourceOpenContext layout");
static_assert(offsetof(BSResourceOpenContext, usesModelProcessor) == 0x0B, "BSResourceOpenContext layout");
static_assert(offsetof(BSResourceOpenContext, blockData) == 0x10, "BSResourceOpenContext layout");
