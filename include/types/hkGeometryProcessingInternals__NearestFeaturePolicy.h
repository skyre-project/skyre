// hkGeometryProcessingInternals::NearestFeaturePolicy -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkGeometryProcessingInternals__NearestFeaturePolicy;

struct hkGeometryProcessingInternals__NearestFeaturePolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkGeometryProcessingInternals__NearestFeaturePolicy_vtbl) == 0x10, "hkGeometryProcessingInternals__NearestFeaturePolicy vtable");

struct hkGeometryProcessingInternals__NearestFeaturePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkGeometryProcessingInternals__NearestFeaturePolicy(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const hkGeometryProcessingInternals__NearestFeaturePolicy_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD float addLeaf(void* a2__p);              // sub_141123f80
};

static_assert(sizeof(hkGeometryProcessingInternals__NearestFeaturePolicy) == 0x8, "hkGeometryProcessingInternals__NearestFeaturePolicy layout");
