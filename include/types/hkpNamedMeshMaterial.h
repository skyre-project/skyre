// hkpNamedMeshMaterial -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261a50), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpMeshMaterial=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpMeshMaterial.h"


struct hkpNamedMeshMaterial : public hkpMeshMaterial {
    unsigned char _pad_4[0x4];
    clib::hkStringPtr name;                   // 08
};

static_assert(sizeof(hkpNamedMeshMaterial) == 0x10, "hkpNamedMeshMaterial layout");
static_assert(offsetof(hkpNamedMeshMaterial, name) == 0x08, "hkpNamedMeshMaterial layout");
