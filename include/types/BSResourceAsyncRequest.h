// name: BSResourceAsyncRequest  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec09d0
// BSResourceAsyncRequest -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceAsyncRequest {
    unsigned char _pad_0[0xC];
    uint32_t flags;                           // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    unsigned char _pad_10[0x20];
    uint64_t requestId;                       // 30  std::uint64_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    void* callback;                           // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
};

static_assert(sizeof(BSResourceAsyncRequest) == 0x40, "BSResourceAsyncRequest layout");
static_assert(offsetof(BSResourceAsyncRequest, flags) == 0x0C, "BSResourceAsyncRequest layout");
static_assert(offsetof(BSResourceAsyncRequest, requestId) == 0x30, "BSResourceAsyncRequest layout");
static_assert(offsetof(BSResourceAsyncRequest, callback) == 0x38, "BSResourceAsyncRequest layout");
