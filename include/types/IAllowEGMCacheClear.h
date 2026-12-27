// IAllowEGMCacheClear -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IAllowEGMCacheClear.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<IAllowEGMCacheClear>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct IAllowEGMCacheClear;

struct IAllowEGMCacheClear_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetAllowEGMCacheClear;  // src: LE_MAP
};
static_assert(sizeof(IAllowEGMCacheClear_vtbl) == 0x10, "IAllowEGMCacheClear vtable");

struct IAllowEGMCacheClear : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAllowEGMCacheClear();              // slot 000
    virtual void GetAllowEGMCacheClear();               // slot 001  signature unknown

    // flat union member was: const IAllowEGMCacheClear_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IAllowEGMCacheClear* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407694c0
};

static_assert(sizeof(IAllowEGMCacheClear) == 0x8, "IAllowEGMCacheClear layout");
