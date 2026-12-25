// hkDataObject::Handle -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkDataObject__Handle {
    void* p0;                                 // 00
    void* p1;                                 // 08
};

static_assert(sizeof(hkDataObject__Handle) == 0x10, "hkDataObject__Handle layout");
static_assert(offsetof(hkDataObject__Handle, p0) == 0x00, "hkDataObject__Handle layout");
static_assert(offsetof(hkDataObject__Handle, p1) == 0x08, "hkDataObject__Handle layout");
