// name: ActorTrackedEntryRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140818bd0
// ActorTrackedEntryRecord -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorTrackedEntryRecord.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESObjectREFR;  // classhdr: method type
struct ActorTrackedEntryRecord {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x8];
    void* refr;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    uint32_t targetCount;                     // 18  std::uint32_t  // src: GUESS (confidence: high) (bound of the loops over the combat target array, lowered in RemoveTarget)
    unsigned char _pad_1C[0x4];
    void* members;                            // 20  // src: GUESS (confidence: high) (array of 12 byte entries whose first word is a combat member's handle)
    unsigned char _pad_28[0x8];
    uint32_t memberCount;                     // 30  std::uint32_t  // src: GUESS (confidence: high) (bound of the loops over the member handle array)
    unsigned char _pad_34[0x24];
    float unk58;                              // 58  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk5C;                              // 5C  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk60;                              // 60  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk64;                              // 64  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_68[0x48];
    float unkB0;                              // B0
    float unkB4;                              // B4
    float unkB8;                              // B8
    float unkBC;                              // BC
    float unkC0;                              // C0
    float unkC4;                              // C4
    float unkC8;                              // C8
    unsigned char _pad_CC[0x4];
    float unkD0;                              // D0
    unsigned char _pad_D4[0x4];
    uint32_t searchState;                     // D8  std::uint32_t  // src: GUESS (confidence: medium) (set to 1 by StartSearch, raised as search advances, 0 means not searching)
    unsigned char _pad_DC[0x4];
    uint8_t unkE0[8];                         // E0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unkE8;                              // E8
    float searchUpdateDelay;                  // EC  // src: GUESS (confidence: medium) (set from fCombatSearchUpdateTime next to a timer start, -1 at search start)
    float areaUpdateStartTime;                // F0  // src: GUESS (confidence: medium) (AI timer value, the search locations update once the delay has passed)
    float areaUpdateDelay;                    // F4  // src: GUESS (confidence: medium) (delay for the search area update, set from its setting, -1 forces it)
    float unkF8;                              // F8  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unkFC[4];                         // FC  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk100[16];                       // 100  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk110;                             // 110
    float unk118;                             // 118
    unsigned char _pad_11C[0x34];
    uint32_t unk150;                          // 150  std::uint32_t
    uint32_t unk154;                          // 154  std::uint32_t
    uint32_t unk158;                          // 158  std::uint32_t
    uint8_t flags;                            // 15C  std::uint8_t  // src: GUESS (confidence: medium) +0x15C (old: unk15C)
    unsigned char _pad_15D[0x3];

    // ---- class methods (classhdr.py) ----
};

static_assert(sizeof(ActorTrackedEntryRecord) == 0x160, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, refr) == 0x08, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, targetCount) == 0x18, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, members) == 0x20, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, memberCount) == 0x30, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk58) == 0x58, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk5C) == 0x5C, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk60) == 0x60, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk64) == 0x64, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkB0) == 0xB0, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkB4) == 0xB4, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkB8) == 0xB8, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkBC) == 0xBC, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkC0) == 0xC0, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkC4) == 0xC4, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkC8) == 0xC8, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkD0) == 0xD0, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, searchState) == 0xD8, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkE0) == 0xE0, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkE8) == 0xE8, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, searchUpdateDelay) == 0xEC, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, areaUpdateStartTime) == 0xF0, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, areaUpdateDelay) == 0xF4, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkF8) == 0xF8, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unkFC) == 0xFC, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk100) == 0x100, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk110) == 0x110, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk118) == 0x118, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk150) == 0x150, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk154) == 0x154, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, unk158) == 0x158, "ActorTrackedEntryRecord layout");
static_assert(offsetof(ActorTrackedEntryRecord, flags) == 0x15C, "ActorTrackedEntryRecord layout");
