// ?A0xdf2ae3c3::ActorValueFormFactory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IFormFactory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IFormFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IFormFactory.h"

struct TESForm;
struct _A0xdf2ae3c3__ActorValueFormFactory;

struct _A0xdf2ae3c3__ActorValueFormFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xdf2ae3c3__ActorValueFormFactory* self, unsigned int flags);
    /* 001 */ TESForm* (*CreateImpl)(_A0xdf2ae3c3__ActorValueFormFactory* self);
    /* 002 */ const char* (*GetFormName)(_A0xdf2ae3c3__ActorValueFormFactory* self);
    /* 003 */ void* GetFormType;
    /* 004 */ const char* (*GetObjectName)(_A0xdf2ae3c3__ActorValueFormFactory* self);
    /* 005 */ void* GetObjectType;
    /* 006 */ void* GetObjectCategory;
};
static_assert(sizeof(_A0xdf2ae3c3__ActorValueFormFactory_vtbl) == 0x38, "_A0xdf2ae3c3__ActorValueFormFactory vtable");

struct _A0xdf2ae3c3__ActorValueFormFactory : public IFormFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xdf2ae3c3__ActorValueFormFactory(); // slot 000
    virtual TESForm* CreateImpl() override;             // slot 001  retail: sub_140442db0
    virtual const char* GetFormName() override;         // slot 002  retail: sub_140442e20
    virtual void GetFormType() override;                // slot 003  retail: sub_140442e30

    // flat union member was: const _A0xdf2ae3c3__ActorValueFormFactory_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xdf2ae3c3__ActorValueFormFactory) == 0x8, "_A0xdf2ae3c3__ActorValueFormFactory layout");
