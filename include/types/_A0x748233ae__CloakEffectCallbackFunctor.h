// ?A0x748233ae::CloakEffectCallbackFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicTarget__IPostCreationModification at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__IPostCreationModification=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__IPostCreationModification.h"

struct ActiveEffect;
struct _A0x748233ae__CloakEffectCallbackFunctor;

struct _A0x748233ae__CloakEffectCallbackFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x748233ae__CloakEffectCallbackFunctor* self, unsigned int flags);
    /* 001 */ void (*ModifyActiveEffect)(_A0x748233ae__CloakEffectCallbackFunctor* self, ActiveEffect* effect);
};
static_assert(sizeof(_A0x748233ae__CloakEffectCallbackFunctor_vtbl) == 0x10, "_A0x748233ae__CloakEffectCallbackFunctor vtable");

struct _A0x748233ae__CloakEffectCallbackFunctor : public MagicTarget__IPostCreationModification {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x748233ae__CloakEffectCallbackFunctor(); // slot 000
    virtual void ModifyActiveEffect(ActiveEffect* effect) override; // slot 001  retail: sub_1405c46e0

    // flat union member was: const _A0x748233ae__CloakEffectCallbackFunctor_vtbl* vtbl; // classhdr: vtable access

    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
};

static_assert(sizeof(_A0x748233ae__CloakEffectCallbackFunctor) == 0x18, "_A0x748233ae__CloakEffectCallbackFunctor layout");
static_assert(offsetof(_A0x748233ae__CloakEffectCallbackFunctor, unk08) == 0x08, "_A0x748233ae__CloakEffectCallbackFunctor layout");
static_assert(offsetof(_A0x748233ae__CloakEffectCallbackFunctor, unk10) == 0x10, "_A0x748233ae__CloakEffectCallbackFunctor layout");
