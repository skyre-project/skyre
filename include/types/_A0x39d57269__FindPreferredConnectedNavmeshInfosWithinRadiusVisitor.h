// ?A0x39d57269::FindPreferredConnectedNavmeshInfosWithinRadiusVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSNavmeshInfoMap__IRecursiveVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSNavmeshInfoMap__IRecursiveVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSNavmeshInfoMap__IRecursiveVisitor.h"

struct _A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor;

struct _A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TraversePortal;  // src: LE_MAP
    /* 002 */ void* TraverseDoor;  // src: LE_MAP
};
static_assert(sizeof(_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor_vtbl) == 0x18, "_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor vtable");

struct _A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor : public BSNavmeshInfoMap__IRecursiveVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor(); // slot 000
    virtual void TraversePortal() override;             // slot 001  retail: sub_1411f0490
    virtual void TraverseDoor() override;               // slot 002  retail: sub_1411f0480

    // flat union member was: const _A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor_vtbl* vtbl; // classhdr: vtable access

    void* foundInfos;                         // 08  // src: GUESS (confidence: high) (array that collects each accepted navmesh info once)
    void* center;                             // 10  // src: GUESS (confidence: high) (point each navmesh info's position is measured from)
    float radiusSquared;                      // 18  // src: GUESS (confidence: high) (squared distance to the center must not exceed it)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor) == 0x20, "_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor layout");
static_assert(offsetof(_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor, foundInfos) == 0x08, "_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor layout");
static_assert(offsetof(_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor, center) == 0x10, "_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor layout");
static_assert(offsetof(_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor, radiusSquared) == 0x18, "_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor layout");
