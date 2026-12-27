// BSScript::IStackCallbackFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IStackCallbackFunctor.cpp;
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

struct BSScript__IStackCallbackFunctor;

struct BSScript__IStackCallbackFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IStackCallbackFunctor* self, unsigned int flags);
    /* 001 */ void (*operator_)(BSScript__IStackCallbackFunctor* self);
    /* 002 */ bool (*CanSave)(BSScript__IStackCallbackFunctor* self);
    /* 003 */ void (*SetObject)(BSScript__IStackCallbackFunctor* self, void* object);
};
static_assert(sizeof(BSScript__IStackCallbackFunctor_vtbl) == 0x20, "BSScript__IStackCallbackFunctor vtable");

struct BSScript__IStackCallbackFunctor : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IStackCallbackFunctor();  // slot 000
    virtual void operator_();                           // slot 001
    virtual bool CanSave();                             // slot 002
    virtual void SetObject(void* object);               // slot 003

    // flat union member was: const BSScript__IStackCallbackFunctor_vtbl* vtbl; // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IStackCallbackFunctor* Destruct_1409f0920(unsigned int flags /* src: GUESS (low) */); // sub_1409f0920
};

static_assert(sizeof(BSScript__IStackCallbackFunctor) == 0x10, "BSScript__IStackCallbackFunctor layout");
static_assert(offsetof(BSScript__IStackCallbackFunctor, _refCount) == 0x08, "BSScript__IStackCallbackFunctor layout");
static_assert(offsetof(BSScript__IStackCallbackFunctor, pad0C) == 0x0C, "BSScript__IStackCallbackFunctor layout");
