// ?A0x47e0b371::NullMapCameraCallbacks -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IMapCameraCallbacks at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<`anonymous namespace'::NullMapCameraCallbacks>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMapCameraCallbacks=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMapCameraCallbacks.h"
#include "types/BSTSingletonImplicit.h"

struct _A0x47e0b371__NullMapCameraCallbacks;

struct _A0x47e0b371__NullMapCameraCallbacks_vtbl {
    /* 000 */ void* OnWorldStateEnter;  // src: LE_MAP
    /* 001 */ void* Unk_01;
    /* 002 */ void* (*__vecDelDtor)(_A0x47e0b371__NullMapCameraCallbacks* self, unsigned int flags);
};
static_assert(sizeof(_A0x47e0b371__NullMapCameraCallbacks_vtbl) == 0x18, "_A0x47e0b371__NullMapCameraCallbacks vtable");

struct _A0x47e0b371__NullMapCameraCallbacks : public IMapCameraCallbacks, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x47e0b371__NullMapCameraCallbacks(); // slot 000
    virtual void Unk_01() override;                     // slot 001  retail: sub_140997410
    virtual void* vecDelDtor_2(unsigned int flags) override; // slot 002  retail: sub_140997300

    // flat union member was: const _A0x47e0b371__NullMapCameraCallbacks_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x47e0b371__NullMapCameraCallbacks) == 0x8, "_A0x47e0b371__NullMapCameraCallbacks layout");
