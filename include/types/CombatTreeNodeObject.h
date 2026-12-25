// name: CombatTreeNodeObject  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14086ecf0
// CombatTreeNodeObject -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct CombatBehaviorNode;
struct Struct_140872ae0;

struct CombatTreeNodeObject {
    void* unk00;                              // 00
    void* unk08;                              // 08
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0xF8];
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x4];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x4];
    void* unk128;                             // 128
    void* unk130;                             // 130
    void* unk138;                             // 138
    void* unk140;                             // 140
    uint32_t unk148;                          // 148  std::uint32_t
    unsigned char _pad_14C[0x8];
    int32_t unk154;                           // 154  std::int32_t
    CombatBehaviorNode* behavior;             // 158  // src: GUESS (confidence: medium) +0x158 (old: unk158)
    Struct_140872ae0* unk160;                 // 160
    int32_t unk168;                           // 168  std::int32_t
    unsigned char _pad_16C[0x4];
    void* unk170;                             // 170
    unsigned char _pad_178[0x18];
    uint32_t unk190;                          // 190  std::uint32_t
    unsigned char _pad_194[0x4];
};

static_assert(sizeof(CombatTreeNodeObject) == 0x198, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk00) == 0x00, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk08) == 0x08, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk10) == 0x10, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk18) == 0x18, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk118) == 0x118, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk120) == 0x120, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk128) == 0x128, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk130) == 0x130, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk138) == 0x138, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk140) == 0x140, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk148) == 0x148, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk154) == 0x154, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, behavior) == 0x158, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk160) == 0x160, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk168) == 0x168, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk170) == 0x170, "CombatTreeNodeObject layout");
static_assert(offsetof(CombatTreeNodeObject, unk190) == 0x190, "CombatTreeNodeObject layout");
