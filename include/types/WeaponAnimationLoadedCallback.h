// WeaponAnimationLoadedCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/WeaponAnimationLoadedCallback.cpp;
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

struct AIProcess;
struct Actor;
struct WeaponAnimationLoadedCallback;

struct Opaque_1407342c0_ctx;  // classhdr: method type
struct WeaponAnimationLoadedCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(WeaponAnimationLoadedCallback* self, unsigned int flags);
    /* 001 */ void* DoAnimationSetLoadedCallback;  // src: LE_MAP
};
static_assert(sizeof(WeaponAnimationLoadedCallback_vtbl) == 0x10, "WeaponAnimationLoadedCallback vtable");

struct WeaponAnimationLoadedCallback : public IAnimationSetCallbackFunctor, public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WeaponAnimationLoadedCallback();    // slot 000
    virtual void DoAnimationSetLoadedCallback(uint32_t a2, void* a3) override; // slot 001  retail: sub_1407342c0

    // flat union member was: const WeaponAnimationLoadedCallback_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_C[0x4];
    AIProcess* aiProcess;                     // 10  (retail code: AIProcess)  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    Actor* actor;                             // 18  (retail code: Actor)  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DoAnimationSetLoadedCallback(Opaque_1407342c0_ctx* ctx /* src: GUESS (low) */, clib::BSTArray<void>* resultArray /* src: GUESS (low) */); // sub_1407342c0
    SKD_METHOD WeaponAnimationLoadedCallback* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);         // sub_140735a50
    SKD_METHOD WeaponAnimationLoadedCallback* Construct_140734270(AIProcess* aiProcess, Actor* actor, void* a4__p); // sub_140734270
};

static_assert(sizeof(WeaponAnimationLoadedCallback) == 0x28, "WeaponAnimationLoadedCallback layout");
static_assert(offsetof(WeaponAnimationLoadedCallback, _refCount) == 0x08, "WeaponAnimationLoadedCallback layout");
static_assert(offsetof(WeaponAnimationLoadedCallback, aiProcess) == 0x10, "WeaponAnimationLoadedCallback layout");
static_assert(offsetof(WeaponAnimationLoadedCallback, actor) == 0x18, "WeaponAnimationLoadedCallback layout");
static_assert(offsetof(WeaponAnimationLoadedCallback, unk20) == 0x20, "WeaponAnimationLoadedCallback layout");
