// hkgpMeshInternals::TriangleOverlap -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkgpMeshInternals__TriangleOverlap;

struct hkgpMeshInternals__TriangleOverlap_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkgpMeshInternals__TriangleOverlap_vtbl) == 0x10, "hkgpMeshInternals__TriangleOverlap vtable");

struct hkgpMeshInternals__TriangleOverlap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMeshInternals__TriangleOverlap(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const hkgpMeshInternals__TriangleOverlap_vtbl* vtbl; // classhdr: vtable access

    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];                 // 10
};

static_assert(sizeof(hkgpMeshInternals__TriangleOverlap) == 0x18, "hkgpMeshInternals__TriangleOverlap layout");
static_assert(offsetof(hkgpMeshInternals__TriangleOverlap, unk08) == 0x08, "hkgpMeshInternals__TriangleOverlap layout");
static_assert(offsetof(hkgpMeshInternals__TriangleOverlap, unk10) == 0x10, "hkgpMeshInternals__TriangleOverlap layout");
