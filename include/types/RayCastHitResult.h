// name: RayCastHitResult  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141066a90
// RayCastHitResult -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RayCastHitResult {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* hitObject;                          // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    float unk48;                              // 48
    float unk4C;                              // 4C
    float unk50;                              // 50
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
    float unk60;                              // 60
    float unk64;                              // 64
    float unk68;                              // 68
    float unk6C;                              // 6C
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    unsigned char _pad_7C[0x74];
    float unkF0;                              // F0
    uint8_t unkF4;                            // F4  std::uint8_t
    unsigned char _pad_F5[0x3];
};

static_assert(sizeof(RayCastHitResult) == 0xF8, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk30) == 0x30, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, hitObject) == 0x40, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk48) == 0x48, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk4C) == 0x4C, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk50) == 0x50, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk54) == 0x54, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk58) == 0x58, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk5C) == 0x5C, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk60) == 0x60, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk64) == 0x64, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk68) == 0x68, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk6C) == 0x6C, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk70) == 0x70, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk74) == 0x74, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unk78) == 0x78, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unkF0) == 0xF0, "RayCastHitResult layout");
static_assert(offsetof(RayCastHitResult, unkF4) == 0xF4, "RayCastHitResult layout");
