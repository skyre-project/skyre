// hkp3AxisSweep::hkpBpMarker -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkp3AxisSweep__hkpBpMarker {
    uint16_t nodeIndex;                       // 00
    uint16_t value;                           // 02
    unsigned char _pad_4[0x4];
    clib::hkArrayOf<uint16_t> overlappingObjects; // 08
};

static_assert(sizeof(hkp3AxisSweep__hkpBpMarker) == 0x18, "hkp3AxisSweep__hkpBpMarker layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpMarker, nodeIndex) == 0x00, "hkp3AxisSweep__hkpBpMarker layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpMarker, value) == 0x02, "hkp3AxisSweep__hkpBpMarker layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpMarker, overlappingObjects) == 0x08, "hkp3AxisSweep__hkpBpMarker layout");
