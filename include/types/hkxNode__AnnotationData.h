// hkxNode::AnnotationData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272280), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkxNode__AnnotationData {
    float time;                               // 00
    unsigned char _pad_4[0x4];
    clib::hkStringPtr description;            // 08
};

static_assert(sizeof(hkxNode__AnnotationData) == 0x10, "hkxNode__AnnotationData layout");
static_assert(offsetof(hkxNode__AnnotationData, time) == 0x00, "hkxNode__AnnotationData layout");
static_assert(offsetof(hkxNode__AnnotationData, description) == 0x08, "hkxNode__AnnotationData layout");
