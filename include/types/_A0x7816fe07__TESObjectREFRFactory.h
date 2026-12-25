// ?A0x7816fe07::TESObjectREFRFactory -- layout inferred: bases from the exe's RTTI, fields from how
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
struct _A0x7816fe07__TESObjectREFRFactory;

struct _A0x7816fe07__TESObjectREFRFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x7816fe07__TESObjectREFRFactory* self, unsigned int flags);
    /* 001 */ TESForm* (*CreateImpl)(_A0x7816fe07__TESObjectREFRFactory* self);
    /* 002 */ const char* (*GetFormName)(_A0x7816fe07__TESObjectREFRFactory* self);
    /* 003 */ void* GetFormType;
    /* 004 */ const char* (*GetObjectName)(_A0x7816fe07__TESObjectREFRFactory* self);
    /* 005 */ void* GetObjectType;
    /* 006 */ void* GetObjectCategory;
};
static_assert(sizeof(_A0x7816fe07__TESObjectREFRFactory_vtbl) == 0x38, "_A0x7816fe07__TESObjectREFRFactory vtable");

struct _A0x7816fe07__TESObjectREFRFactory : public IFormFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x7816fe07__TESObjectREFRFactory(); // slot 000
    virtual TESForm* CreateImpl() override;             // slot 001  retail: sub_1402dd2e0
    virtual const char* GetFormName() override;         // slot 002  retail: sub_1402dd360
    virtual void GetFormType() override;                // slot 003  retail: sub_1402dd370

    // flat union member was: const _A0x7816fe07__TESObjectREFRFactory_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x7816fe07__TESObjectREFRFactory) == 0x8, "_A0x7816fe07__TESObjectREFRFactory layout");
