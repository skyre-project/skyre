// SkyrimScript::DelayFunctorFactory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__DelayFunctorFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SkyrimScript__DelayFunctorFactory;

struct SkyrimScript__DelayFunctorFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: LE_MAP
    /* 002 */ void* GetFunctorType;  // src: LE_MAP
};
static_assert(sizeof(SkyrimScript__DelayFunctorFactory_vtbl) == 0x18, "SkyrimScript__DelayFunctorFactory vtable");

struct SkyrimScript__DelayFunctorFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__DelayFunctorFactory(); // slot 000
    virtual void Create();                              // slot 001  signature unknown
    virtual void GetFunctorType();                      // slot 002  signature unknown

    // flat union member was: const SkyrimScript__DelayFunctorFactory_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript__DelayFunctorFactory* Destruct_1409b2a50(char deleteFlags /* src: GUESS (medium) */); // sub_1409b2a50
};

static_assert(sizeof(SkyrimScript__DelayFunctorFactory) == 0x8, "SkyrimScript__DelayFunctorFactory layout");
