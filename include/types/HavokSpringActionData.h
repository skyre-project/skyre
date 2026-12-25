// name: HavokSpringActionData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ba3510
// HavokSpringActionData -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokSpringActionData {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    void* unk38;                              // 38
    unsigned char _pad_40[0x30];
    float springLength;                       // 70  // src: GUESS (confidence: medium) +0x70 (old: unk70)
    float springDamping;                      // 74  // src: GUESS (confidence: medium) +0x74 (old: unk74)
    float springConstant;                     // 78  // src: GUESS (confidence: medium) +0x78 (old: unk78)
    uint8_t enabledFlag;                      // 7C  std::uint8_t  // src: GUESS (confidence: medium) +0x7C (old: unk7C)
    uint8_t unk7D;                            // 7D  std::uint8_t
    unsigned char _pad_7E[0x2];
};

static_assert(sizeof(HavokSpringActionData) == 0x80, "HavokSpringActionData layout");
static_assert(offsetof(HavokSpringActionData, unk30) == 0x30, "HavokSpringActionData layout");
static_assert(offsetof(HavokSpringActionData, unk38) == 0x38, "HavokSpringActionData layout");
static_assert(offsetof(HavokSpringActionData, springLength) == 0x70, "HavokSpringActionData layout");
static_assert(offsetof(HavokSpringActionData, springDamping) == 0x74, "HavokSpringActionData layout");
static_assert(offsetof(HavokSpringActionData, springConstant) == 0x78, "HavokSpringActionData layout");
static_assert(offsetof(HavokSpringActionData, enabledFlag) == 0x7C, "HavokSpringActionData layout");
static_assert(offsetof(HavokSpringActionData, unk7D) == 0x7D, "HavokSpringActionData layout");
