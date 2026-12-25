// hkaAnnotationTrack::Annotation -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326ff90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkaAnnotationTrack__Annotation {
    float time;                               // 00
    unsigned char _pad_4[0x4];
    clib::hkStringPtr text;                   // 08
};

static_assert(sizeof(hkaAnnotationTrack__Annotation) == 0x10, "hkaAnnotationTrack__Annotation layout");
static_assert(offsetof(hkaAnnotationTrack__Annotation, time) == 0x00, "hkaAnnotationTrack__Annotation layout");
static_assert(offsetof(hkaAnnotationTrack__Annotation, text) == 0x08, "hkaAnnotationTrack__Annotation layout");
