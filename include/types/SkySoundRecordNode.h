// name: SkySoundRecordNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404178d0
// SkySoundRecordNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SkySoundRecordNode {
    void* sound;                              // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    SkySoundRecordNode* next;                 // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(SkySoundRecordNode) == 0x10, "SkySoundRecordNode layout");
static_assert(offsetof(SkySoundRecordNode, sound) == 0x00, "SkySoundRecordNode layout");
static_assert(offsetof(SkySoundRecordNode, next) == 0x08, "SkySoundRecordNode layout");
