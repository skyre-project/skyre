// LegendarySkillResetConfirmCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/_A0xd9af04ff/LegendarySkillResetConfirmCallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct StatsMenu;
struct LegendarySkillResetConfirmCallback;

struct LegendarySkillResetConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LegendarySkillResetConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(LegendarySkillResetConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(LegendarySkillResetConfirmCallback_vtbl) == 0x10, "LegendarySkillResetConfirmCallback vtable");

struct LegendarySkillResetConfirmCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LegendarySkillResetConfirmCallback(); // slot 000
    virtual SKD_METHOD void Run(char choice /* src: GUESS (low) */); // slot 001  sub_140982160

    // flat union member was: const LegendarySkillResetConfirmCallback_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    StatsMenu* menu;                          // 10
    uint8_t needsSecondConfirm;               // 18  std::uint8_t  // src: GUESS (confidence: high) (set on creation, Run then asks a second time and clears it)
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t skill;                           // 1C  ActorValue
};

static_assert(sizeof(LegendarySkillResetConfirmCallback) == 0x20, "LegendarySkillResetConfirmCallback layout");
static_assert(offsetof(LegendarySkillResetConfirmCallback, _refCount) == 0x08, "LegendarySkillResetConfirmCallback layout");
static_assert(offsetof(LegendarySkillResetConfirmCallback, pad0C) == 0x0C, "LegendarySkillResetConfirmCallback layout");
static_assert(offsetof(LegendarySkillResetConfirmCallback, menu) == 0x10, "LegendarySkillResetConfirmCallback layout");
static_assert(offsetof(LegendarySkillResetConfirmCallback, needsSecondConfirm) == 0x18, "LegendarySkillResetConfirmCallback layout");
static_assert(offsetof(LegendarySkillResetConfirmCallback, pad19) == 0x19, "LegendarySkillResetConfirmCallback layout");
static_assert(offsetof(LegendarySkillResetConfirmCallback, pad1A) == 0x1A, "LegendarySkillResetConfirmCallback layout");
static_assert(offsetof(LegendarySkillResetConfirmCallback, skill) == 0x1C, "LegendarySkillResetConfirmCallback layout");
