// Struct_140ebc070 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ebc070 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    uint32_t jobCount;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (count for adding to the job array, zero means nothing queued)
    unsigned char _pad_14[0x4];
    uint64_t syncCounters;                    // 18  std::uint64_t  // src: GUESS (confidence: medium) (array of counters, lowered per job, zero means finished)
    unsigned char _pad_20[0x8];
    uint32_t syncCounterCount;                // 28  std::uint32_t  // src: GUESS (confidence: medium) (number of sync counters, last one is waited on)
    unsigned char _pad_2C[0x4];
    uint8_t unk30[24];                        // 30  std::uint8_t [0x18]
    uint64_t unk48;                           // 48  std::uint64_t
    unsigned char _pad_50[0x8];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0xC];
    uint64_t threadSignOffEvent;              // 68  std::uint64_t  // src: FO4_PDB (confidence: medium) BSJobs::JobListLocal::ThreadSignOffEvent (old: eventHandle)
    unsigned char _pad_70[0x28];
    uint64_t unk98;                           // 98  std::uint64_t
    uint64_t unkA0;                           // A0  std::uint64_t
    uint64_t unkA8;                           // A8  std::uint64_t
    unsigned char _pad_B0[0x8];
    uint32_t unkB8;                           // B8  std::uint32_t
    unsigned char _pad_BC[0x8];
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    uint32_t jobListFlags;                    // D0  std::uint32_t  // src: GUESS (confidence: medium) (single bits tested and set for list state)
    unsigned char _pad_D4[0x4];
};

static_assert(sizeof(Struct_140ebc070) == 0xD8, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unk00) == 0x00, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, jobCount) == 0x10, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, syncCounters) == 0x18, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, syncCounterCount) == 0x28, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unk30) == 0x30, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unk48) == 0x48, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unk58) == 0x58, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, threadSignOffEvent) == 0x68, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unk98) == 0x98, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unkA0) == 0xA0, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unkA8) == 0xA8, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unkB8) == 0xB8, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unkC4) == 0xC4, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, unkC8) == 0xC8, "Struct_140ebc070 layout");
static_assert(offsetof(Struct_140ebc070, jobListFlags) == 0xD0, "Struct_140ebc070 layout");
