// PackageList::IPackageVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct PackageList__IPackageVisitor;

struct PackageList__IPackageVisitor_vtbl {
    /* 000 */ void* VisitPackage;  // src: LE_MAP
};
static_assert(sizeof(PackageList__IPackageVisitor_vtbl) == 0x8, "PackageList__IPackageVisitor vtable");

struct PackageList__IPackageVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PackageList__IPackageVisitor();     // slot 000

    // flat union member was: const PackageList__IPackageVisitor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(PackageList__IPackageVisitor) == 0x8, "PackageList__IPackageVisitor layout");
