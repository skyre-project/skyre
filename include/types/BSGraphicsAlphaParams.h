// name: BSGraphicsAlphaParams  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141578930
// BSGraphicsAlphaParams -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSGraphicsAlphaParams {
    unsigned char _pad_0[0x30];
    float normalizedAlpha;                    // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(BSGraphicsAlphaParams) == 0x38, "BSGraphicsAlphaParams layout");
static_assert(offsetof(BSGraphicsAlphaParams, normalizedAlpha) == 0x30, "BSGraphicsAlphaParams layout");
