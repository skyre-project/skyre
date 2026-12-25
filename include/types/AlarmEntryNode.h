// name: AlarmEntryNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_1407b7fa0
// AlarmEntryNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct AlarmEntryNode {
    void* crime;                              // 00  // src: GUESS (confidence: high) (receives the crime record pointer and is matched when removing)
    AlarmEntryNode* next;                     // 08  // src: GUESS (confidence: high) (walked as the link to the following node of the alarm list)
};

static_assert(sizeof(AlarmEntryNode) == 0x10, "AlarmEntryNode layout");
static_assert(offsetof(AlarmEntryNode, crime) == 0x00, "AlarmEntryNode layout");
static_assert(offsetof(AlarmEntryNode, next) == 0x08, "AlarmEntryNode layout");
