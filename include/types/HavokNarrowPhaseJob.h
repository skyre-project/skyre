// name: HavokNarrowPhaseJob  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140c064a0
// HavokNarrowPhaseJob -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokNarrowPhaseJob {
    uint8_t unk00;                            // 00  std::uint8_t
    uint8_t unk01;                            // 01  std::uint8_t
    unsigned char _pad_2[0x6];
    void* unk08;                              // 08
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x1];
    uint8_t unk12;                            // 12  std::uint8_t
    unsigned char _pad_13[0x5];
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
};

static_assert(sizeof(HavokNarrowPhaseJob) == 0x38, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk00) == 0x00, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk01) == 0x01, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk08) == 0x08, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk10) == 0x10, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk12) == 0x12, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk18) == 0x18, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk20) == 0x20, "HavokNarrowPhaseJob layout");
static_assert(offsetof(HavokNarrowPhaseJob, unk30) == 0x30, "HavokNarrowPhaseJob layout");
