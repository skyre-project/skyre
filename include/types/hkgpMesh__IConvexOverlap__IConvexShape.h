// hkgpMesh::IConvexOverlap::IConvexShape -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkgpMesh__IConvexOverlap__IConvexShape;

struct hkgpMesh__IConvexOverlap__IConvexShape_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* getMaxIndex;  // src: HAVOK_SDK
    /* 002 */ void* getSupportingVertex;  // src: LE_MAP
    /* 003 */ void* getBoundingBox;  // src: HAVOK_SDK
};
static_assert(sizeof(hkgpMesh__IConvexOverlap__IConvexShape_vtbl) == 0x20, "hkgpMesh__IConvexOverlap__IConvexShape vtable");

struct hkgpMesh__IConvexOverlap__IConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMesh__IConvexOverlap__IConvexShape(); // slot 000
    virtual void getMaxIndex();                         // slot 001  signature unknown
    virtual void getSupportingVertex();                 // slot 002  signature unknown
    virtual void getBoundingBox();                      // slot 003  signature unknown

    // flat union member was: const hkgpMesh__IConvexOverlap__IConvexShape_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkgpMesh__IConvexOverlap__IConvexShape) == 0x8, "hkgpMesh__IConvexOverlap__IConvexShape layout");
