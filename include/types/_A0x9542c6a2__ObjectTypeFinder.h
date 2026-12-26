// ?A0x9542c6a2::ObjectTypeFinder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IFormFactory__IFactoryVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IFormFactory__IFactoryVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IFormFactory__IFactoryVisitor.h"

struct _A0x9542c6a2__ObjectTypeFinder;

struct _A0x9542c6a2__ObjectTypeFinder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x9542c6a2__ObjectTypeFinder* self, unsigned int flags);
    /* 001 */ void* VisitFactory;
};
static_assert(sizeof(_A0x9542c6a2__ObjectTypeFinder_vtbl) == 0x10, "_A0x9542c6a2__ObjectTypeFinder vtable");

struct _A0x9542c6a2__ObjectTypeFinder : public IFormFactory__IFactoryVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9542c6a2__ObjectTypeFinder();   // slot 000
    virtual void VisitFactory() override;               // slot 001  retail: sub_1401e81b0

    // flat union member was: const _A0x9542c6a2__ObjectTypeFinder_vtbl* vtbl; // classhdr: vtable access

    uint32_t targetType;                      // 08  std::uint32_t  // src: GUESS (confidence: high) (each factory's object type is compared with it)
    unsigned char _pad_C[0x4];
    void* foundFactory;                       // 10  // src: GUESS (confidence: high) (set to the factory whose object type matches)
};

static_assert(sizeof(_A0x9542c6a2__ObjectTypeFinder) == 0x18, "_A0x9542c6a2__ObjectTypeFinder layout");
static_assert(offsetof(_A0x9542c6a2__ObjectTypeFinder, targetType) == 0x08, "_A0x9542c6a2__ObjectTypeFinder layout");
static_assert(offsetof(_A0x9542c6a2__ObjectTypeFinder, foundFactory) == 0x10, "_A0x9542c6a2__ObjectTypeFinder layout");
