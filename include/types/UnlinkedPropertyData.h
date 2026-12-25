// name: UnlinkedPropertyData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414db4f0
// UnlinkedPropertyData -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct UnlinkedPropertyData {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0xC];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(UnlinkedPropertyData) == 0x38, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, unk00) == 0x00, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, unk10) == 0x10, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, unk18) == 0x18, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, unk30) == 0x30, "UnlinkedPropertyData layout");
