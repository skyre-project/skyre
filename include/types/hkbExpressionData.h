// hkbExpressionData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325de90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbExpressionData {
    clib::hkStringPtr expression;             // 00
    int32_t assignmentVariableIndex;          // 08
    int32_t assignmentEventIndex;             // 0C
    int8_t eventMode;                         // 10
    bool raisedEvent;                         // 11
    bool wasTrueInPreviousFrame;              // 12
    unsigned char _pad_13[0x5];
};

static_assert(sizeof(hkbExpressionData) == 0x18, "hkbExpressionData layout");
static_assert(offsetof(hkbExpressionData, expression) == 0x00, "hkbExpressionData layout");
static_assert(offsetof(hkbExpressionData, assignmentVariableIndex) == 0x08, "hkbExpressionData layout");
static_assert(offsetof(hkbExpressionData, assignmentEventIndex) == 0x0C, "hkbExpressionData layout");
static_assert(offsetof(hkbExpressionData, eventMode) == 0x10, "hkbExpressionData layout");
static_assert(offsetof(hkbExpressionData, raisedEvent) == 0x11, "hkbExpressionData layout");
static_assert(offsetof(hkbExpressionData, wasTrueInPreviousFrame) == 0x12, "hkbExpressionData layout");
