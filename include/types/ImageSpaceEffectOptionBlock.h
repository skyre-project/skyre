// name: ImageSpaceEffectOptionBlock  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14052f6a0
// ImageSpaceEffectOptionBlock -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ImageSpaceEffectOptionBlock {
    char unk00;                               // 00
    char unk01;                               // 01
    char unk02;                               // 02
    uint8_t unk03;                            // 03  std::uint8_t
    char unk04;                               // 04
    unsigned char _pad_5[0x3];
};

static_assert(sizeof(ImageSpaceEffectOptionBlock) == 0x8, "ImageSpaceEffectOptionBlock layout");
static_assert(offsetof(ImageSpaceEffectOptionBlock, unk00) == 0x00, "ImageSpaceEffectOptionBlock layout");
static_assert(offsetof(ImageSpaceEffectOptionBlock, unk01) == 0x01, "ImageSpaceEffectOptionBlock layout");
static_assert(offsetof(ImageSpaceEffectOptionBlock, unk02) == 0x02, "ImageSpaceEffectOptionBlock layout");
static_assert(offsetof(ImageSpaceEffectOptionBlock, unk03) == 0x03, "ImageSpaceEffectOptionBlock layout");
static_assert(offsetof(ImageSpaceEffectOptionBlock, unk04) == 0x04, "ImageSpaceEffectOptionBlock layout");
