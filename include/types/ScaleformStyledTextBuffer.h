// name: ScaleformStyledTextBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e3d7a0
// ScaleformStyledTextBuffer -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformStyledTextBuffer {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0x24];
    uint16_t unk44;                           // 44  std::uint16_t
    unsigned char _pad_46[0x2];
};

static_assert(sizeof(ScaleformStyledTextBuffer) == 0x48, "ScaleformStyledTextBuffer layout");
static_assert(offsetof(ScaleformStyledTextBuffer, unk00) == 0x00, "ScaleformStyledTextBuffer layout");
static_assert(offsetof(ScaleformStyledTextBuffer, unk18) == 0x18, "ScaleformStyledTextBuffer layout");
static_assert(offsetof(ScaleformStyledTextBuffer, unk44) == 0x44, "ScaleformStyledTextBuffer layout");
