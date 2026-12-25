// name: ScaleformStyledTextRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e3c150
// ScaleformStyledTextRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformStyledTextRecord {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    unsigned char _pad_40[0x4];
    uint16_t unk44;                           // 44  std::uint16_t
    unsigned char _pad_46[0x2];
};

static_assert(sizeof(ScaleformStyledTextRecord) == 0x48, "ScaleformStyledTextRecord layout");
static_assert(offsetof(ScaleformStyledTextRecord, unk18) == 0x18, "ScaleformStyledTextRecord layout");
static_assert(offsetof(ScaleformStyledTextRecord, unk38) == 0x38, "ScaleformStyledTextRecord layout");
static_assert(offsetof(ScaleformStyledTextRecord, unk44) == 0x44, "ScaleformStyledTextRecord layout");
