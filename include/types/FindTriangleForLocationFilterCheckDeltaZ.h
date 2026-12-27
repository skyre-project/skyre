// FindTriangleForLocationFilterCheckDeltaZ -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FindTriangleForLocationFilterCheckDeltaZ.cpp;
// keep it in step with the class file.
// REAL BASES: FindTriangleForLocationFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FindTriangleForLocationFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FindTriangleForLocationFilter.h"

struct FindTriangleForLocationFilterCheckDeltaZ;

struct FindTriangleForLocationFilterCheckDeltaZ_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindTriangleForLocationFilterCheckDeltaZ* self, unsigned int flags);
    /* 001 */ void* IsValidTri;  // src: LE_MAP
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ_vtbl) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ vtable");

struct BSNavmesh;  // classhdr: method type
struct FindTriangleForLocationFilterCheckDeltaZ : public FindTriangleForLocationFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindTriangleForLocationFilterCheckDeltaZ(); // slot 000
    virtual bool IsValidTri(NiPoint3* a2, BSNavmesh* a3, uint16_t a4, NiPoint3* a5) override; // slot 001  retail: sub_1411b8f70

    // flat union member was: const FindTriangleForLocationFilterCheckDeltaZ_vtbl* vtbl; // classhdr: vtable access

    float maxDistAbove;                       // 08
    float maxDistBelow;                       // 0C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FindTriangleForLocationFilterCheckDeltaZ* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14040b430
    SKD_METHOD unsigned int IsValidTri_1411b8f70(void* fromPoint__p, BSNavmesh* unusedA /* src: GUESS (low) */, long long unusedB /* src: GUESS (low) */, void* toPoint__p); // sub_1411b8f70
};

static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ layout");
static_assert(offsetof(FindTriangleForLocationFilterCheckDeltaZ, maxDistAbove) == 0x08, "FindTriangleForLocationFilterCheckDeltaZ layout");
static_assert(offsetof(FindTriangleForLocationFilterCheckDeltaZ, maxDistBelow) == 0x0C, "FindTriangleForLocationFilterCheckDeltaZ layout");
