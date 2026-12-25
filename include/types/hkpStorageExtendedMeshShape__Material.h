// hkpStorageExtendedMeshShape::Material -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271810), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpMeshMaterial=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpMeshMaterial.h"
#include "types/hkHalf.h"


struct hkpStorageExtendedMeshShape__Material : public hkpMeshMaterial {
    hkHalf restitution;                       // 04
    hkHalf friction;                          // 06
    uint64_t userData;                        // 08
};

static_assert(sizeof(hkpStorageExtendedMeshShape__Material) == 0x10, "hkpStorageExtendedMeshShape__Material layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__Material, restitution) == 0x04, "hkpStorageExtendedMeshShape__Material layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__Material, friction) == 0x06, "hkpStorageExtendedMeshShape__Material layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__Material, userData) == 0x08, "hkpStorageExtendedMeshShape__Material layout");
