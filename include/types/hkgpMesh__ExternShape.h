// hkgpMesh::ExternShape -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkgpMesh__IConvexOverlap__IConvexShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkgpMesh__IConvexOverlap__IConvexShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkgpMesh__IConvexOverlap__IConvexShape.h"

struct hkgpMesh__ExternShape;

struct hkgpMesh__ExternShape_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* getMaxIndex;  // src: HAVOK_SDK
    /* 002 */ void* getSupportingVertex;  // src: LE_MAP
    /* 003 */ void* getBoundingBox;  // src: HAVOK_SDK
};
static_assert(sizeof(hkgpMesh__ExternShape_vtbl) == 0x20, "hkgpMesh__ExternShape vtable");

struct hkgpMesh__ExternShape : public hkgpMesh__IConvexOverlap__IConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMesh__ExternShape();            // slot 000
    virtual void getSupportingVertex() override;        // slot 002  retail: sub_141154050
    virtual void getBoundingBox() override;             // slot 003  retail: sub_141153c90

    // flat union member was: const hkgpMesh__ExternShape_vtbl* vtbl;       // classhdr: vtable access

    void* unk08;                              // 08
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkgpMesh__ExternShape) == 0x18, "hkgpMesh__ExternShape layout");
static_assert(offsetof(hkgpMesh__ExternShape, unk08) == 0x08, "hkgpMesh__ExternShape layout");
static_assert(offsetof(hkgpMesh__ExternShape, unk10) == 0x10, "hkgpMesh__ExternShape layout");
