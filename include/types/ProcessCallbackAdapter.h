// ProcessCallbackAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ProcessCallbackAdapter.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationSetCallbackFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationSetCallbackFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationSetCallbackFunctor.h"

struct Character;
struct ProcessCallbackAdapter;

struct ProcessCallbackAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ProcessCallbackAdapter* self, unsigned int flags);
    /* 001 */ void* DoAnimationSetLoadedCallback;  // src: LE_MAP
};
static_assert(sizeof(ProcessCallbackAdapter_vtbl) == 0x10, "ProcessCallbackAdapter vtable");

struct ProcessCallbackAdapter : public IAnimationSetCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ProcessCallbackAdapter();           // slot 000
    virtual void DoAnimationSetLoadedCallback(uint32_t a2, void* a3) override; // slot 001  retail: sub_1406bd900

    // flat union member was: const ProcessCallbackAdapter_vtbl* vtbl;      // classhdr: vtable access

    Character* character;                     // 08  (run time: Character)  // src: GUESS (confidence: medium) +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ProcessCallbackAdapter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406bc830
    SKD_METHOD __int64 DoAnimationSetLoadedCallback(unsigned int flags /* src: GUESS (low) */, clib::BSTArray<void>* list /* src: GUESS (low) */); // sub_1406bd900
};

static_assert(sizeof(ProcessCallbackAdapter) == 0x10, "ProcessCallbackAdapter layout");
static_assert(offsetof(ProcessCallbackAdapter, character) == 0x08, "ProcessCallbackAdapter layout");
