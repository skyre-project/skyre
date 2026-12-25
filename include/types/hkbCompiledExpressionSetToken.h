// hkbCompiledExpressionSetToken -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260720), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbCompiledExpressionSetToken {
    float data;                               // 00
    int8_t type;                              // 04
    int8_t operator_;                         // 05
    unsigned char _pad_6[0x2];
};

static_assert(sizeof(hkbCompiledExpressionSetToken) == 0x8, "hkbCompiledExpressionSetToken layout");
static_assert(offsetof(hkbCompiledExpressionSetToken, data) == 0x00, "hkbCompiledExpressionSetToken layout");
static_assert(offsetof(hkbCompiledExpressionSetToken, type) == 0x04, "hkbCompiledExpressionSetToken layout");
static_assert(offsetof(hkbCompiledExpressionSetToken, operator_) == 0x05, "hkbCompiledExpressionSetToken layout");
