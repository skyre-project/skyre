// hkgpMeshInternals::RayCaster -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkgpMeshInternals__RayCaster;

struct hkgpMeshInternals__RayCaster_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkgpMeshInternals__RayCaster_vtbl) == 0x10, "hkgpMeshInternals__RayCaster vtable");

struct hkgpMeshInternals__RayCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMeshInternals__RayCaster();     // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const hkgpMeshInternals__RayCaster_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkgpMeshInternals__RayCaster) == 0x8, "hkgpMeshInternals__RayCaster layout");
