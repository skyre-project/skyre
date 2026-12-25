// ?A0xafcbe69d::AliasAddPackagesToListFunc -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: TESObjectREFRDef__IAliasFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectREFRDef__IAliasFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectREFRDef__IAliasFunctor.h"

struct _A0xafcbe69d__AliasAddPackagesToListFunc;

struct _A0xafcbe69d__AliasAddPackagesToListFunc_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0xafcbe69d__AliasAddPackagesToListFunc_vtbl) == 0x10, "_A0xafcbe69d__AliasAddPackagesToListFunc vtable");

struct _A0xafcbe69d__AliasAddPackagesToListFunc : public TESObjectREFRDef__IAliasFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xafcbe69d__AliasAddPackagesToListFunc(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1406bb650

    // flat union member was: const _A0xafcbe69d__AliasAddPackagesToListFunc_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(_A0xafcbe69d__AliasAddPackagesToListFunc) == 0x20, "_A0xafcbe69d__AliasAddPackagesToListFunc layout");
static_assert(offsetof(_A0xafcbe69d__AliasAddPackagesToListFunc, unk08) == 0x08, "_A0xafcbe69d__AliasAddPackagesToListFunc layout");
static_assert(offsetof(_A0xafcbe69d__AliasAddPackagesToListFunc, unk10) == 0x10, "_A0xafcbe69d__AliasAddPackagesToListFunc layout");
static_assert(offsetof(_A0xafcbe69d__AliasAddPackagesToListFunc, unk18) == 0x18, "_A0xafcbe69d__AliasAddPackagesToListFunc layout");
