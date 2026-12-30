// Struct_140818d90 -- a plain struct without RTTI, found by its use: 12 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 12 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140818d90 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t targets;                         // 08  std::uint64_t  // src: GUESS (confidence: medium) (array of target records, each with handle and attacker count)
    unsigned char _pad_10[0x8];
    uint32_t targetCount;                     // 18  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the target records)
    unsigned char _pad_1C[0x4];
    uint64_t members;                         // 20  std::uint64_t  // src: GUESS (confidence: medium) (array of member records starting with an actor handle)
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint32_t memberCount;                     // 30  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over members, cleared when all are removed)
    unsigned char _pad_34[0x4];
    uint64_t detectionListener;               // 38  std::uint64_t  // src: FO4_PDB (confidence: medium) CombatGroup::spDetectionListener (old: unk38)
    unsigned char _pad_40[0x98];
    uint32_t unkD8;                           // D8  std::uint32_t
    unsigned char _pad_DC[0x20];
    uint32_t refHandle;                       // FC  std::uint32_t  // src: GUESS (confidence: high) +0xFC (old: unkFC)
    unsigned char _pad_100[0x20];
    uint64_t unk120;                          // 120  std::uint64_t
    unsigned char _pad_128[0x8];
    uint32_t unk130;                          // 130  std::uint32_t
    unsigned char _pad_134[0x4];
    uint64_t unk138;                          // 138  std::uint64_t
    unsigned char _pad_140[0x8];
    uint32_t unk148;                          // 148  std::uint32_t
    unsigned char _pad_14C[0x4];
    uint32_t unk150;                          // 150  std::uint32_t
    uint32_t unk154;                          // 154  std::uint32_t
    uint32_t unk158;                          // 158  std::uint32_t
    uint8_t unk15C;                           // 15C  std::uint8_t
    unsigned char _pad_15D[0x3];
};

static_assert(sizeof(Struct_140818d90) == 0x160, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk00) == 0x00, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, targets) == 0x08, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, targetCount) == 0x18, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, members) == 0x20, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk28) == 0x28, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, memberCount) == 0x30, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, detectionListener) == 0x38, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unkD8) == 0xD8, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, refHandle) == 0xFC, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk120) == 0x120, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk130) == 0x130, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk138) == 0x138, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk148) == 0x148, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk150) == 0x150, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk154) == 0x154, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk158) == 0x158, "Struct_140818d90 layout");
static_assert(offsetof(Struct_140818d90, unk15C) == 0x15C, "Struct_140818d90 layout");
