// hkVariant -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClass;

struct hkVariant {
    void* object;                             // 00
    hkClass* class_;                          // 08
};

static_assert(sizeof(hkVariant) == 0x10, "hkVariant layout");
static_assert(offsetof(hkVariant, object) == 0x00, "hkVariant layout");
static_assert(offsetof(hkVariant, class_) == 0x08, "hkVariant layout");
