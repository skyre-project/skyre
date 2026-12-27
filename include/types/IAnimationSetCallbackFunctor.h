// IAnimationSetCallbackFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IAnimationSetCallbackFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IAnimationSetCallbackFunctor;

struct IAnimationSetCallbackFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IAnimationSetCallbackFunctor* self, unsigned int flags);
    /* 001 */ void* DoAnimationSetLoadedCallback;  // src: LE_MAP
};
static_assert(sizeof(IAnimationSetCallbackFunctor_vtbl) == 0x10, "IAnimationSetCallbackFunctor vtable");

struct IAnimationSetCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAnimationSetCallbackFunctor();     // slot 000
    virtual void DoAnimationSetLoadedCallback(uint32_t a2, void* a3); // slot 001  signature: slot_sigs.csv (LE_MAP: InstantInteractionCallback::DoAnimationSetLoadedCallback)

    // flat union member was: const IAnimationSetCallbackFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IAnimationSetCallbackFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406bc720
};

static_assert(sizeof(IAnimationSetCallbackFunctor) == 0x8, "IAnimationSetCallbackFunctor layout");
