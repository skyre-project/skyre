// hkpHeightFieldShape::CollideSpheresInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkSphere;

struct hkpHeightFieldShape__CollideSpheresInput {
    hkSphere* spheres;                        // 00
    int32_t numSpheres;                       // 08
    float tolerance;                          // 0C
};

static_assert(sizeof(hkpHeightFieldShape__CollideSpheresInput) == 0x10, "hkpHeightFieldShape__CollideSpheresInput layout");
static_assert(offsetof(hkpHeightFieldShape__CollideSpheresInput, spheres) == 0x00, "hkpHeightFieldShape__CollideSpheresInput layout");
static_assert(offsetof(hkpHeightFieldShape__CollideSpheresInput, numSpheres) == 0x08, "hkpHeightFieldShape__CollideSpheresInput layout");
static_assert(offsetof(hkpHeightFieldShape__CollideSpheresInput, tolerance) == 0x0C, "hkpHeightFieldShape__CollideSpheresInput layout");
