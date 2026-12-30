// Struct_140ebbe30 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ebbe30 {
    uint64_t jobs;                            // 00  std::uint64_t  // src: GUESS (confidence: medium) (array of job entries, indexed while running the list)
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t jobCount;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (size of the job array, zero means nothing to run)
    unsigned char _pad_14[0x4];
    uint64_t signalCounts;                    // 18  std::uint64_t  // src: GUESS (confidence: medium) (remaining jobs per signal, lowered after each job)
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint8_t unk30[24];                        // 30  std::uint8_t [0x18]
    uint64_t unk48;                           // 48  std::uint64_t
    unsigned char _pad_50[0x18];
    uint64_t unk68;                           // 68  std::uint64_t
    unsigned char _pad_70[0x20];
    uint64_t currentJob;                      // 90  std::uint64_t  // src: FO4_PDB (confidence: high) BSJobs::JobListLocal::CurrentJob (old: unk90)
    uint64_t unk98;                           // 98  std::uint64_t
    uint32_t generation;                      // A0  std::uint32_t  // src: GUESS (confidence: medium) (raised after each wait, cursors with another number are rejected)
    unsigned char _pad_A4[0x4];
    uint64_t unkA8;                           // A8  std::uint64_t
    void* eventFlag;                          // B0  // src: FO4_PDB (confidence: high) BSJobs::JobListLocal::pEventFlag (old: unkB0)
    unsigned char _pad_B8[0x8];
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t activeCountIndex;                // C8  std::uint32_t  // src: GUESS (confidence: medium) (ring index into the four active counts)
    uint32_t unkCC;                           // CC  std::uint32_t
    uint32_t statusFlags;                     // D0  std::uint32_t  // src: GUESS (confidence: medium) (bits for finished, prepared and similar list states)
    unsigned char _pad_D4[0x4];
};

static_assert(sizeof(Struct_140ebbe30) == 0xD8, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, jobs) == 0x00, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unk08) == 0x08, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, jobCount) == 0x10, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, signalCounts) == 0x18, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unk20) == 0x20, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unk28) == 0x28, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unk30) == 0x30, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unk48) == 0x48, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unk68) == 0x68, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, currentJob) == 0x90, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unk98) == 0x98, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, generation) == 0xA0, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unkA8) == 0xA8, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, eventFlag) == 0xB0, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unkC0) == 0xC0, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unkC4) == 0xC4, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, activeCountIndex) == 0xC8, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, unkCC) == 0xCC, "Struct_140ebbe30 layout");
static_assert(offsetof(Struct_140ebbe30, statusFlags) == 0xD0, "Struct_140ebbe30 layout");
