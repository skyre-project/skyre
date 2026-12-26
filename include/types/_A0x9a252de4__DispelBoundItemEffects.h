// ?A0x9a252de4::DispelBoundItemEffects -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct _A0x9a252de4__DispelBoundItemEffects;

struct _A0x9a252de4__DispelBoundItemEffects_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x9a252de4__DispelBoundItemEffects* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0x9a252de4__DispelBoundItemEffects_vtbl) == 0x10, "_A0x9a252de4__DispelBoundItemEffects vtable");

struct _A0x9a252de4__DispelBoundItemEffects : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9a252de4__DispelBoundItemEffects(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d4230

    // flat union member was: const _A0x9a252de4__DispelBoundItemEffects_vtbl* vtbl; // classhdr: vtable access

    void* unk08;                              // 08
    void* magicTarget;                        // 10  // src: GUESS (confidence: high) (object DispelFromBoundObject is called on)
    void* boundObject;                        // 18  // src: GUESS (confidence: medium) (passed to DispelFromBoundObject in the bound object position)
    void* boundEffect;                        // 20  // src: GUESS (confidence: medium) (compared with each active effect's effect by CheckBoundItemEffects)
};

static_assert(sizeof(_A0x9a252de4__DispelBoundItemEffects) == 0x28, "_A0x9a252de4__DispelBoundItemEffects layout");
static_assert(offsetof(_A0x9a252de4__DispelBoundItemEffects, unk08) == 0x08, "_A0x9a252de4__DispelBoundItemEffects layout");
static_assert(offsetof(_A0x9a252de4__DispelBoundItemEffects, magicTarget) == 0x10, "_A0x9a252de4__DispelBoundItemEffects layout");
static_assert(offsetof(_A0x9a252de4__DispelBoundItemEffects, boundObject) == 0x18, "_A0x9a252de4__DispelBoundItemEffects layout");
static_assert(offsetof(_A0x9a252de4__DispelBoundItemEffects, boundEffect) == 0x20, "_A0x9a252de4__DispelBoundItemEffects layout");
