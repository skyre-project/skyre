// IGiftMenuScriptCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IGiftMenuScriptCallback.cpp;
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

struct IGiftMenuScriptCallback;

struct IGiftMenuScriptCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IGiftMenuScriptCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(IGiftMenuScriptCallback* self, int32_t totalValueTransferred);
};
static_assert(sizeof(IGiftMenuScriptCallback_vtbl) == 0x10, "IGiftMenuScriptCallback vtable");

struct IGiftMenuScriptCallback : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IGiftMenuScriptCallback();          // slot 000
    virtual void Run(int32_t totalValueTransferred);    // slot 001

    // flat union member was: const IGiftMenuScriptCallback_vtbl* vtbl;     // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IGiftMenuScriptCallback* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140a0d410
};

static_assert(sizeof(IGiftMenuScriptCallback) == 0x10, "IGiftMenuScriptCallback layout");
static_assert(offsetof(IGiftMenuScriptCallback, _refCount) == 0x08, "IGiftMenuScriptCallback layout");
static_assert(offsetof(IGiftMenuScriptCallback, pad0C) == 0x0C, "IGiftMenuScriptCallback layout");
