// hkpExtendedMeshShape::ShapesSubpart -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271740), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpExtendedMeshShape__Subpart=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpExtendedMeshShape__Subpart.h"

struct hkpConvexShape;

struct hkpExtendedMeshShape__ShapesSubpart : public hkpExtendedMeshShape__Subpart {
    clib::hkArrayOf<hkpConvexShape*> childShapes; // 28
    unsigned char _pad_38[0x8];
    clib::hkQuaternionf rotation;             // 40
    clib::hkVector4f translation;             // 50
};

static_assert(sizeof(hkpExtendedMeshShape__ShapesSubpart) == 0x60, "hkpExtendedMeshShape__ShapesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__ShapesSubpart, childShapes) == 0x28, "hkpExtendedMeshShape__ShapesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__ShapesSubpart, rotation) == 0x40, "hkpExtendedMeshShape__ShapesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__ShapesSubpart, translation) == 0x50, "hkpExtendedMeshShape__ShapesSubpart layout");
