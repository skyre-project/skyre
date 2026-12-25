// hkgpMesh::IConvexOverlap -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkgpMesh__IConvexOverlap;

struct hkgpMesh__IConvexOverlap_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* distance;  // src: LE_MAP
    /* 002 */ void* checkOverlap;  // src: LE_MAP
};
static_assert(sizeof(hkgpMesh__IConvexOverlap_vtbl) == 0x18, "hkgpMesh__IConvexOverlap vtable");

struct hkgpMesh__IConvexOverlap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMesh__IConvexOverlap();         // slot 000
    virtual void distance();                            // slot 001  signature unknown
    virtual void checkOverlap();                        // slot 002  signature unknown

    // flat union member was: const hkgpMesh__IConvexOverlap_vtbl* vtbl;    // classhdr: vtable access

};

static_assert(sizeof(hkgpMesh__IConvexOverlap) == 0x8, "hkgpMesh__IConvexOverlap layout");
