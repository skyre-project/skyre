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
    int64_t variableName;                     // 00  std::int64_t  // src: GUESS (confidence: high) (used as the variable name to query the graph variable's type)
    int64_t valueString;                      // 08  std::int64_t  // src: GUESS (confidence: high) (parsed with atoi or atof as the value, x for vector variables)
    int64_t valueStringY;                     // 10  std::int64_t  // src: GUESS (confidence: high) (parsed with atof as the y of a vector variable)
    int64_t valueStringZ;                     // 18  std::int64_t  // src: GUESS (confidence: high) (parsed with atof as the z of a vector variable)
    char valueType;                           // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(AnimationGraphVariableKey) == 0x28, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, variableName) == 0x00, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, valueString) == 0x08, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, valueStringY) == 0x10, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, valueStringZ) == 0x18, "AnimationGraphVariableKey layout");
static_assert(offsetof(AnimationGraphVariableKey, valueType) == 0x20, "AnimationGraphVariableKey layout");
