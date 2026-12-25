// name: CombatAgentState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140823ef0
// CombatAgentState -- a plain struct, found by its use: the same objects reach
// variables of 18 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 18 functions, 33 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140825220;

struct CombatAgentState {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x94];
    void* unkB0;                              // B0
    uint32_t unkB8;                           // B8  std::uint32_t
    unsigned char _pad_BC[0x4];
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
    void* unkC8;                              // C8
    uint32_t unkD0;                           // D0  std::uint32_t
    unsigned char _pad_D4[0x4];
    uint32_t unkD8;                           // D8  std::uint32_t
    unsigned char _pad_DC[0x4];
    Struct_140825220* conditionGroup;         // E0  // src: GUESS (confidence: medium) +0xE0 (old: unkE0)
    unsigned char _pad_E8[0xC];
    uint32_t unkF4;                           // F4  std::uint32_t
    uint32_t unkF8;                           // F8  std::uint32_t
    uint32_t unkFC;                           // FC  std::uint32_t
    unsigned char _pad_100[0x10];
    uint64_t unk110;                          // 110  std::uint64_t
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0x8];
    uint32_t unk128;                          // 128  std::uint32_t
    unsigned char _pad_12C[0x4];
    uint64_t unk130;                          // 130  std::uint64_t
    float unk138;                             // 138
    float unk13C;                             // 13C
    float unk140;                             // 140
    unsigned char _pad_144[0x4];
    uint64_t unk148;                          // 148  std::uint64_t
    unsigned char _pad_150[0x8];
    uint32_t unk158;                          // 158  std::uint32_t
    unsigned char _pad_15C[0x4];
    uint64_t unk160;                          // 160  std::uint64_t
    float unk168;                             // 168
    float unk16C;                             // 16C
    float unk170;                             // 170
    unsigned char _pad_174[0x4];
    void* unk178;                             // 178
    unsigned char _pad_180[0x8];
    uint32_t unk188;                          // 188  std::uint32_t
    unsigned char _pad_18C[0x4];
    uint32_t unk190;                          // 190  std::uint32_t
    float attackRangeMin;                     // 194  // src: GUESS (confidence: medium) +0x194 (old: unk194)
    float attackRangeMax;                     // 198  // src: GUESS (confidence: medium) +0x198 (old: unk198)
    float unk19C;                             // 19C
    float unk1A0;                             // 1A0
    float unk1A4;                             // 1A4
    float unk1A8;                             // 1A8
    float unk1AC;                             // 1AC
    float unk1B0;                             // 1B0
    unsigned char _pad_1B4[0x4];
    float unk1B8;                             // 1B8
    float unk1BC;                             // 1BC
    float unk1C0;                             // 1C0
    uint8_t unk1C4;                           // 1C4  std::uint8_t
    unsigned char _pad_1C5[0x3];
};

static_assert(sizeof(CombatAgentState) == 0x1C8, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk00) == 0x00, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk08) == 0x08, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk18) == 0x18, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkB0) == 0xB0, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkB8) == 0xB8, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkC0) == 0xC0, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkC8) == 0xC8, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkD0) == 0xD0, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkD8) == 0xD8, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, conditionGroup) == 0xE0, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkF4) == 0xF4, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkF8) == 0xF8, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unkFC) == 0xFC, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk110) == 0x110, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk118) == 0x118, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk128) == 0x128, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk130) == 0x130, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk138) == 0x138, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk13C) == 0x13C, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk140) == 0x140, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk148) == 0x148, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk158) == 0x158, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk160) == 0x160, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk168) == 0x168, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk16C) == 0x16C, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk170) == 0x170, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk178) == 0x178, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk188) == 0x188, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk190) == 0x190, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, attackRangeMin) == 0x194, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, attackRangeMax) == 0x198, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk19C) == 0x19C, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1A0) == 0x1A0, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1A4) == 0x1A4, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1A8) == 0x1A8, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1AC) == 0x1AC, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1B0) == 0x1B0, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1B8) == 0x1B8, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1BC) == 0x1BC, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1C0) == 0x1C0, "CombatAgentState layout");
static_assert(offsetof(CombatAgentState, unk1C4) == 0x1C4, "CombatAgentState layout");
