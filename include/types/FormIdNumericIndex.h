// name: FormIdNumericIndex  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140614b70
// FormIdNumericIndex -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FormIdNumericIndex {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x4];
    int32_t unk14;                            // 14  std::int32_t
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    unsigned char _pad_30[0xC];
    int32_t unk3C;                            // 3C  std::int32_t
    unsigned char _pad_40[0x4];
    int32_t unk44;                            // 44  std::int32_t
    unsigned char _pad_48[0x10];
    void* unk58;                              // 58
    int32_t unk60;                            // 60  std::int32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(FormIdNumericIndex) == 0x68, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk0C) == 0x0C, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk14) == 0x14, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk18) == 0x18, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk28) == 0x28, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk3C) == 0x3C, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk44) == 0x44, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk58) == 0x58, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk60) == 0x60, "FormIdNumericIndex layout");
