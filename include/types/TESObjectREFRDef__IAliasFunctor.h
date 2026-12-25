// TESObjectREFRDef::IAliasFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectREFRDef__IAliasFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESObjectREFRDef__IAliasFunctor;

struct TESObjectREFRDef__IAliasFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(TESObjectREFRDef__IAliasFunctor_vtbl) == 0x10, "TESObjectREFRDef__IAliasFunctor vtable");

struct TESObjectREFRDef__IAliasFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectREFRDef__IAliasFunctor();  // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const TESObjectREFRDef__IAliasFunctor_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString unk08;                // 08  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140383d10
    SKD_METHOD TESObjectREFRDef__IAliasFunctor* Destruct_140384aa0(char flags /* src: GUESS (high) */); // sub_140384aa0
    SKD_METHOD void** IAliasFunctor();                  // sub_1409ecf60
};

static_assert(sizeof(TESObjectREFRDef__IAliasFunctor) == 0x10, "TESObjectREFRDef__IAliasFunctor layout");
static_assert(offsetof(TESObjectREFRDef__IAliasFunctor, unk08) == 0x08, "TESObjectREFRDef__IAliasFunctor layout");
