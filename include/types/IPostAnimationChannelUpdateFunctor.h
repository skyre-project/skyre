// IPostAnimationChannelUpdateFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IPostAnimationChannelUpdateFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPostAnimationChannelUpdateFunctor;

struct IPostAnimationChannelUpdateFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IPostAnimationChannelUpdateFunctor* self, unsigned int flags);
    /* 001 */ void* DoPostAnimationChannelUpdate;  // src: LE_MAP
};
static_assert(sizeof(IPostAnimationChannelUpdateFunctor_vtbl) == 0x10, "IPostAnimationChannelUpdateFunctor vtable");

struct IPostAnimationChannelUpdateFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPostAnimationChannelUpdateFunctor(); // slot 000
    virtual void DoPostAnimationChannelUpdate();        // slot 001  signature unknown

    // flat union member was: const IPostAnimationChannelUpdateFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPostAnimationChannelUpdateFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406bc7c0
};

static_assert(sizeof(IPostAnimationChannelUpdateFunctor) == 0x8, "IPostAnimationChannelUpdateFunctor layout");
