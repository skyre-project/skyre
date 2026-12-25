// hkaAnnotationTrack -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326ffe0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkaAnnotationTrack__Annotation;

struct hkaAnnotationTrack {
    clib::hkStringPtr trackName;              // 00
    clib::hkArrayOf<hkaAnnotationTrack__Annotation> annotations; // 08
};

static_assert(sizeof(hkaAnnotationTrack) == 0x18, "hkaAnnotationTrack layout");
static_assert(offsetof(hkaAnnotationTrack, trackName) == 0x00, "hkaAnnotationTrack layout");
static_assert(offsetof(hkaAnnotationTrack, annotations) == 0x08, "hkaAnnotationTrack layout");
