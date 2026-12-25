// hkProcessHandler -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkProcessHandler {
    void* __vftable;                          // 00
};

static_assert(sizeof(hkProcessHandler) == 0x8, "hkProcessHandler layout");
static_assert(offsetof(hkProcessHandler, __vftable) == 0x00, "hkProcessHandler layout");
