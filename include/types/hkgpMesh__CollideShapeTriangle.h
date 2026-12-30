// hkgpMesh::CollideShapeTriangle -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkgpMesh__CollideShapeTriangle;

struct hkgpMesh__CollideShapeTriangle_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkgpMesh__CollideShapeTriangle_vtbl) == 0x10, "hkgpMesh__CollideShapeTriangle vtable");

struct hkgpMesh__CollideShapeTriangle {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMesh__CollideShapeTriangle();   // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const hkgpMesh__CollideShapeTriangle_vtbl* vtbl; // classhdr: vtable access

    float unk08;                              // 08
    unsigned char _pad_C[0x4];
    char* unk10;                              // 10
    char* supportShape;                       // 18  // src: GUESS (confidence: medium) (shape asked for its farthest point along the plane normal)
    char* unk20;                              // 20
    uint8_t unk28;                            // 28
    uint8_t unk29;                            // 29
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(hkgpMesh__CollideShapeTriangle) == 0x30, "hkgpMesh__CollideShapeTriangle layout");
static_assert(offsetof(hkgpMesh__CollideShapeTriangle, unk08) == 0x08, "hkgpMesh__CollideShapeTriangle layout");
static_assert(offsetof(hkgpMesh__CollideShapeTriangle, unk10) == 0x10, "hkgpMesh__CollideShapeTriangle layout");
static_assert(offsetof(hkgpMesh__CollideShapeTriangle, supportShape) == 0x18, "hkgpMesh__CollideShapeTriangle layout");
static_assert(offsetof(hkgpMesh__CollideShapeTriangle, unk20) == 0x20, "hkgpMesh__CollideShapeTriangle layout");
static_assert(offsetof(hkgpMesh__CollideShapeTriangle, unk28) == 0x28, "hkgpMesh__CollideShapeTriangle layout");
static_assert(offsetof(hkgpMesh__CollideShapeTriangle, unk29) == 0x29, "hkgpMesh__CollideShapeTriangle layout");
