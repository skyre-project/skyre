// ?A0xc46cef40::HandleEntryPointVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: PerkEntryVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PerkEntryVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PerkEntryVisitor.h"

struct _A0xc46cef40__HandleEntryPointVisitor;

struct _A0xc46cef40__HandleEntryPointVisitor_vtbl {
    /* 000 */ void* Visit;
};
static_assert(sizeof(_A0xc46cef40__HandleEntryPointVisitor_vtbl) == 0x8, "_A0xc46cef40__HandleEntryPointVisitor vtable");

struct _A0xc46cef40__HandleEntryPointVisitor : public PerkEntryVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xc46cef40__HandleEntryPointVisitor(); // slot 000

    // flat union member was: const _A0xc46cef40__HandleEntryPointVisitor_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* perkOwner;                          // 20  // src: GUESS (confidence: high) (HandleEntryPoint stores the actor whose perk entries are visited)
    uint8_t conditionArgumentCount;           // 28  std::uint8_t  // src: GUESS (confidence: high) (the argument count of the entry point, passed to CheckConditionFilters)
    uint8_t unk29;                            // 29  std::uint8_t
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(_A0xc46cef40__HandleEntryPointVisitor) == 0x30, "_A0xc46cef40__HandleEntryPointVisitor layout");
static_assert(offsetof(_A0xc46cef40__HandleEntryPointVisitor, unk08) == 0x08, "_A0xc46cef40__HandleEntryPointVisitor layout");
static_assert(offsetof(_A0xc46cef40__HandleEntryPointVisitor, unk10) == 0x10, "_A0xc46cef40__HandleEntryPointVisitor layout");
static_assert(offsetof(_A0xc46cef40__HandleEntryPointVisitor, unk18) == 0x18, "_A0xc46cef40__HandleEntryPointVisitor layout");
static_assert(offsetof(_A0xc46cef40__HandleEntryPointVisitor, perkOwner) == 0x20, "_A0xc46cef40__HandleEntryPointVisitor layout");
static_assert(offsetof(_A0xc46cef40__HandleEntryPointVisitor, conditionArgumentCount) == 0x28, "_A0xc46cef40__HandleEntryPointVisitor layout");
static_assert(offsetof(_A0xc46cef40__HandleEntryPointVisitor, unk29) == 0x29, "_A0xc46cef40__HandleEntryPointVisitor layout");
