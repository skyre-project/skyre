// hkaAnimation::TrackAnnotation -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkaAnnotationTrack__Annotation.h"


struct hkaAnimation__TrackAnnotation {
    uint16_t trackID;                         // 00
    unsigned char _pad_2[0x6];
    hkaAnnotationTrack__Annotation annotation; // 08
};

static_assert(sizeof(hkaAnimation__TrackAnnotation) == 0x18, "hkaAnimation__TrackAnnotation layout");
static_assert(offsetof(hkaAnimation__TrackAnnotation, trackID) == 0x00, "hkaAnimation__TrackAnnotation layout");
static_assert(offsetof(hkaAnimation__TrackAnnotation, annotation) == 0x08, "hkaAnimation__TrackAnnotation layout");
