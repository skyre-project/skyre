// name: CombatCandidateContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140824770
// CombatCandidateContext -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatCandidateContext {
    unsigned char _pad_0[0x178];
    void* unk178;                             // 178
    unsigned char _pad_180[0x8];
    uint32_t handle;                          // 188  std::uint32_t  // src: GUESS (confidence: medium) +0x188 (old: unk188)
    unsigned char _pad_18C[0x4];
    int32_t unk190;                           // 190  std::int32_t
    unsigned char _pad_194[0x14];
    float score;                              // 1A8  // src: GUESS (confidence: medium) +0x1A8 (old: unk1A8)
    float unk1AC;                             // 1AC
    float unk1B0;                             // 1B0
    float unk1B4;                             // 1B4
    unsigned char _pad_1B8[0x8];
    float unk1C0;                             // 1C0
    unsigned char _pad_1C4[0x4];
};

static_assert(sizeof(CombatCandidateContext) == 0x1C8, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk178) == 0x178, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, handle) == 0x188, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk190) == 0x190, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, score) == 0x1A8, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk1AC) == 0x1AC, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk1B0) == 0x1B0, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk1B4) == 0x1B4, "CombatCandidateContext layout");
static_assert(offsetof(CombatCandidateContext, unk1C0) == 0x1C0, "CombatCandidateContext layout");
