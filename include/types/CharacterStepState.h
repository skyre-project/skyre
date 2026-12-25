// name: CharacterStepState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141064d20
// CharacterStepState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CharacterStepState {
    float unk00;                              // 00
    unsigned char _pad_4[0x8];
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    unsigned char _pad_1C[0x4];
    char flags;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(CharacterStepState) == 0x28, "CharacterStepState layout");
static_assert(offsetof(CharacterStepState, unk00) == 0x00, "CharacterStepState layout");
static_assert(offsetof(CharacterStepState, unk0C) == 0x0C, "CharacterStepState layout");
static_assert(offsetof(CharacterStepState, unk10) == 0x10, "CharacterStepState layout");
static_assert(offsetof(CharacterStepState, unk14) == 0x14, "CharacterStepState layout");
static_assert(offsetof(CharacterStepState, unk18) == 0x18, "CharacterStepState layout");
static_assert(offsetof(CharacterStepState, flags) == 0x20, "CharacterStepState layout");
