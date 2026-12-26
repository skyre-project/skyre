// ?A0xafcbe69d::AddPackagesToListFunc -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: PackageList__IPackageVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PackageList__IPackageVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PackageList__IPackageVisitor.h"

struct _A0xafcbe69d__AddPackagesToListFunc;

struct _A0xafcbe69d__AddPackagesToListFunc_vtbl {
    /* 000 */ void* VisitPackage;  // src: LE_MAP
};
static_assert(sizeof(_A0xafcbe69d__AddPackagesToListFunc_vtbl) == 0x8, "_A0xafcbe69d__AddPackagesToListFunc vtable");

struct _A0xafcbe69d__AddPackagesToListFunc : public PackageList__IPackageVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xafcbe69d__AddPackagesToListFunc(); // slot 000

    // flat union member was: const _A0xafcbe69d__AddPackagesToListFunc_vtbl* vtbl; // classhdr: vtable access

    void* packages;                           // 08  // src: GUESS (confidence: high) (scrap array to which each visited package is added once)
};

static_assert(sizeof(_A0xafcbe69d__AddPackagesToListFunc) == 0x10, "_A0xafcbe69d__AddPackagesToListFunc layout");
static_assert(offsetof(_A0xafcbe69d__AddPackagesToListFunc, packages) == 0x08, "_A0xafcbe69d__AddPackagesToListFunc layout");
