// hkSweptTransform -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325aa70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkSweptTransform {
    clib::hkVector4f centerOfMass0;           // 00
    clib::hkVector4f centerOfMass1;           // 10
    clib::hkQuaternionf rotation0;            // 20
    clib::hkQuaternionf rotation1;            // 30
    clib::hkVector4f centerOfMassLocal;       // 40
};

static_assert(sizeof(hkSweptTransform) == 0x50, "hkSweptTransform layout");
static_assert(offsetof(hkSweptTransform, centerOfMass0) == 0x00, "hkSweptTransform layout");
static_assert(offsetof(hkSweptTransform, centerOfMass1) == 0x10, "hkSweptTransform layout");
static_assert(offsetof(hkSweptTransform, rotation0) == 0x20, "hkSweptTransform layout");
static_assert(offsetof(hkSweptTransform, rotation1) == 0x30, "hkSweptTransform layout");
static_assert(offsetof(hkSweptTransform, centerOfMassLocal) == 0x40, "hkSweptTransform layout");
