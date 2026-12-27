// IHandlerFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IHandlerFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct IHandlerFunctor;

struct IHandlerFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IHandlerFunctor* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(IHandlerFunctor_vtbl) == 0x10, "IHandlerFunctor vtable");

struct IHandlerFunctor : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IHandlerFunctor();                  // slot 000
    virtual void executeHandler();                      // slot 001  signature unknown

    // flat union member was: const IHandlerFunctor_vtbl* vtbl;             // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IHandlerFunctor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407d3700
};

static_assert(sizeof(IHandlerFunctor) == 0x10, "IHandlerFunctor layout");
static_assert(offsetof(IHandlerFunctor, _refCount) == 0x08, "IHandlerFunctor layout");
static_assert(offsetof(IHandlerFunctor, pad0C) == 0x0C, "IHandlerFunctor layout");
