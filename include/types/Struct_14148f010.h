// Struct_14148f010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14148f010 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    int32_t refCountAndHandleLock;            // 28  std::int32_t  // src: FO4_PDB (confidence: medium) BSScript::Object::uiRefCountAndHandleLock (old: unk28)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_14148f010) == 0x30, "Struct_14148f010 layout");
static_assert(offsetof(Struct_14148f010, unk08) == 0x08, "Struct_14148f010 layout");
static_assert(offsetof(Struct_14148f010, unk18) == 0x18, "Struct_14148f010 layout");
static_assert(offsetof(Struct_14148f010, refCountAndHandleLock) == 0x28, "Struct_14148f010 layout");
