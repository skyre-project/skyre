// GatherSpellsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct GatherSpellsFunctor;

struct GatherSpellsFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GatherSpellsFunctor* self, unsigned int flags);
    /* 001 */ void* Visit;
};
static_assert(sizeof(GatherSpellsFunctor_vtbl) == 0x10, "GatherSpellsFunctor vtable");

struct GatherSpellsFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GatherSpellsFunctor();              // slot 000
    virtual void Visit();                               // slot 001  signature unknown

    // flat union member was: const GatherSpellsFunctor_vtbl* vtbl;         // classhdr: vtable access

    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    int32_t spellCount;                       // 20  std::int32_t  // src: GUESS (confidence: medium) (size of the array each spell is appended to)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(GatherSpellsFunctor) == 0x28, "GatherSpellsFunctor layout");
static_assert(offsetof(GatherSpellsFunctor, unk08) == 0x08, "GatherSpellsFunctor layout");
static_assert(offsetof(GatherSpellsFunctor, unk10) == 0x10, "GatherSpellsFunctor layout");
static_assert(offsetof(GatherSpellsFunctor, unk18) == 0x18, "GatherSpellsFunctor layout");
static_assert(offsetof(GatherSpellsFunctor, spellCount) == 0x20, "GatherSpellsFunctor layout");
