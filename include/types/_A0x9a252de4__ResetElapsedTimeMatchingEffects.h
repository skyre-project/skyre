// ?A0x9a252de4::ResetElapsedTimeMatchingEffects -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x9a252de4__ResetElapsedTimeMatchingEffects;

struct _A0x9a252de4__ResetElapsedTimeMatchingEffects_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x9a252de4__ResetElapsedTimeMatchingEffects* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0x9a252de4__ResetElapsedTimeMatchingEffects_vtbl) == 0x10, "_A0x9a252de4__ResetElapsedTimeMatchingEffects vtable");

struct _A0x9a252de4__ResetElapsedTimeMatchingEffects : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9a252de4__ResetElapsedTimeMatchingEffects(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d45e0

    // flat union member was: const _A0x9a252de4__ResetElapsedTimeMatchingEffects_vtbl* vtbl; // classhdr: vtable access

    void* spell;                              // 08  // src: GUESS (confidence: high) (compared with the spell of each active effect before restarting it)
    void* caster;                             // 10  // src: GUESS (confidence: high) (when set, passed to the active effect's IsCaster check)
    void* unk18;                              // 18
    void* source;                             // 20  // src: GUESS (confidence: high) (compared with the active effect's source when source stacking applies)
    int32_t castingSource;                    // 28  std::int32_t  // src: GUESS (confidence: high) (compared with the active effect's casting source)
    int8_t unk2C;                             // 2C  std::int8_t
    unsigned char _pad_2D[0x3];
};

static_assert(sizeof(_A0x9a252de4__ResetElapsedTimeMatchingEffects) == 0x30, "_A0x9a252de4__ResetElapsedTimeMatchingEffects layout");
static_assert(offsetof(_A0x9a252de4__ResetElapsedTimeMatchingEffects, spell) == 0x08, "_A0x9a252de4__ResetElapsedTimeMatchingEffects layout");
static_assert(offsetof(_A0x9a252de4__ResetElapsedTimeMatchingEffects, caster) == 0x10, "_A0x9a252de4__ResetElapsedTimeMatchingEffects layout");
static_assert(offsetof(_A0x9a252de4__ResetElapsedTimeMatchingEffects, unk18) == 0x18, "_A0x9a252de4__ResetElapsedTimeMatchingEffects layout");
static_assert(offsetof(_A0x9a252de4__ResetElapsedTimeMatchingEffects, source) == 0x20, "_A0x9a252de4__ResetElapsedTimeMatchingEffects layout");
static_assert(offsetof(_A0x9a252de4__ResetElapsedTimeMatchingEffects, castingSource) == 0x28, "_A0x9a252de4__ResetElapsedTimeMatchingEffects layout");
static_assert(offsetof(_A0x9a252de4__ResetElapsedTimeMatchingEffects, unk2C) == 0x2C, "_A0x9a252de4__ResetElapsedTimeMatchingEffects layout");
