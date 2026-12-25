// FindTriangleForLocationFilter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FindTriangleForLocationFilter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct FindTriangleForLocationFilter;

struct NiPoint3;  // classhdr: method type
struct BSNavmesh;  // classhdr: method type
struct FindTriangleForLocationFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindTriangleForLocationFilter* self, unsigned int flags);
    /* 001 */ void* IsValidTri;  // src: LE_MAP
};
static_assert(sizeof(FindTriangleForLocationFilter_vtbl) == 0x10, "FindTriangleForLocationFilter vtable");

struct FindTriangleForLocationFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindTriangleForLocationFilter();    // slot 000
    virtual bool IsValidTri(NiPoint3* a2, BSNavmesh* a3, uint16_t a4, NiPoint3* a5); // slot 001  signature: slot_sigs.csv (LE_MAP: FindTriangleForLocationFilterCheckDeltaZ::IsValidTri)

    // flat union member was: const FindTriangleForLocationFilter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FindTriangleForLocationFilter* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_14040b400
};

static_assert(sizeof(FindTriangleForLocationFilter) == 0x8, "FindTriangleForLocationFilter layout");
