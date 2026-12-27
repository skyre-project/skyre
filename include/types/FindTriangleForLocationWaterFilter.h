// FindTriangleForLocationWaterFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FindTriangleForLocationWaterFilter.cpp;
// keep it in step with the class file.
// REAL BASES: FindTriangleForLocationFilterCheckDeltaZ at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FindTriangleForLocationFilterCheckDeltaZ=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"

struct FindTriangleForLocationWaterFilter;

struct FindTriangleForLocationWaterFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindTriangleForLocationWaterFilter* self, unsigned int flags);
    /* 001 */ void* IsValidTri;  // src: LE_MAP
};
static_assert(sizeof(FindTriangleForLocationWaterFilter_vtbl) == 0x10, "FindTriangleForLocationWaterFilter vtable");

struct BSNavmesh;  // classhdr: method type
struct FindTriangleForLocationWaterFilter : public FindTriangleForLocationFilterCheckDeltaZ {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindTriangleForLocationWaterFilter(); // slot 000
    virtual bool IsValidTri(NiPoint3* a2, BSNavmesh* a3, uint16_t a4, NiPoint3* a5) override; // slot 001  retail: sub_1411b8fe0

    // flat union member was: const FindTriangleForLocationWaterFilter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FindTriangleForLocationWaterFilter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411c53c0
    __declspec(noinline) bool IsValidTri_1411b8fe0(void* posA__p, BSNavmesh* owner /* src: GUESS (medium) */, unsigned short index /* src: GUESS (medium) */, void* posB__p); // sub_1411b8fe0
};

static_assert(sizeof(FindTriangleForLocationWaterFilter) == 0x10, "FindTriangleForLocationWaterFilter layout");
static_assert(offsetof(FindTriangleForLocationWaterFilter, maxDistAbove) == 0x08, "FindTriangleForLocationWaterFilter layout");
static_assert(offsetof(FindTriangleForLocationWaterFilter, maxDistBelow) == 0x0C, "FindTriangleForLocationWaterFilter layout");
