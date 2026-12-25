// name: AnimationGraphVariableKey  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14036cbf0
// AnimationGraphVariableKey -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct AnimationGraphVariableKey {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    char valueType;                           // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(AnimationGraphVariableKey) == 0x28, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, unk00) == 0x00, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, unk08) == 0x08, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, unk10) == 0x10, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, unk18) == 0x18, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, valueType) == 0x20, "AnimationGraphVariableKey layout");
