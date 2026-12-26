// hkgpMeshInternals::SimpleCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkgpMeshInternals__SimpleCollector;

struct hkgpMeshInternals__SimpleCollector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkgpMeshInternals__SimpleCollector_vtbl) == 0x10, "hkgpMeshInternals__SimpleCollector vtable");

struct hkgpMeshInternals__SimpleCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMeshInternals__SimpleCollector(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const hkgpMeshInternals__SimpleCollector_vtbl* vtbl; // classhdr: vtable access

    unsigned char trianglesSize[0x8];         // 08  // src: FO4_PDB (confidence: medium) SimpleCollector::m_triangles.m_size (size and capacity words of the only member, an array at the start)
};

static_assert(sizeof(hkgpMeshInternals__SimpleCollector) == 0x10, "hkgpMeshInternals__SimpleCollector layout");
static_assert(offsetof(hkgpMeshInternals__SimpleCollector, trianglesSize) == 0x08, "hkgpMeshInternals__SimpleCollector layout");
