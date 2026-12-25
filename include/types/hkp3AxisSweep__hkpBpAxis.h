// hkp3AxisSweep::hkpBpAxis -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkp3AxisSweep__hkpBpEndPoint;

struct hkp3AxisSweep__hkpBpAxis {
    clib::hkArrayOf<hkp3AxisSweep__hkpBpEndPoint> endPoints; // 00
};

static_assert(sizeof(hkp3AxisSweep__hkpBpAxis) == 0x10, "hkp3AxisSweep__hkpBpAxis layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpAxis, endPoints) == 0x00, "hkp3AxisSweep__hkpBpAxis layout");
