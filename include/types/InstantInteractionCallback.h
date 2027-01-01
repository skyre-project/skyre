// InstantInteractionCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InstantInteractionCallback.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationSetCallbackFunctor at 00, BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationSetCallbackFunctor=0, BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/BSIntrusiveRefCounted.h"

struct Actor;
struct InstantInteractionCallback;

struct InstantInteractionCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InstantInteractionCallback* self, unsigned int flags);
    /* 001 */ void* DoAnimationSetLoadedCallback;  // src: LE_MAP
};
static_assert(sizeof(InstantInteractionCallback_vtbl) == 0x10, "InstantInteractionCallback vtable");

struct InstantInteractionCallback : public IAnimationSetCallbackFunctor, public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InstantInteractionCallback();       // slot 000
    virtual void DoAnimationSetLoadedCallback(uint32_t a2, void* a3) override; // slot 001  retail: sub_14071a780

    // flat union member was: const InstantInteractionCallback_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_C[0x4];
    Actor* actor;                             // 10  (retail code: Actor)  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    clib::BSFixedString animationEvent;       // 18  BSFixedString  // src: GUESS (confidence: medium) (string put into the action data when the queued interaction animation is played)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) InstantInteractionCallback* Construct(Actor* payload /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */);           // sub_14071a730
    SKD_METHOD void DoAnimationSetLoadedCallback(unsigned int idx /* src: GUESS (medium) */, clib::BSTArray<void>* target /* src: GUESS (medium) */); // sub_14071a780
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);             // sub_14071d1d0
};

static_assert(sizeof(InstantInteractionCallback) == 0x20, "InstantInteractionCallback layout");
static_assert(offsetof(InstantInteractionCallback, _refCount) == 0x08, "InstantInteractionCallback layout");
static_assert(offsetof(InstantInteractionCallback, actor) == 0x10, "InstantInteractionCallback layout");
static_assert(offsetof(InstantInteractionCallback, animationEvent) == 0x18, "InstantInteractionCallback layout");
