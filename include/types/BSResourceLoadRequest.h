// name: BSResourceLoadRequest  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140510440
// BSResourceLoadRequest -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceLoadRequest {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x18];
    char flags;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(BSResourceLoadRequest) == 0x28, "BSResourceLoadRequest layout");
static_assert(offsetof(BSResourceLoadRequest, unk00) == 0x00, "BSResourceLoadRequest layout");
static_assert(offsetof(BSResourceLoadRequest, flags) == 0x20, "BSResourceLoadRequest layout");
