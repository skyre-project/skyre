// hkp3AxisSweep::hkpBpNode -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpBroadPhaseHandle;

struct hkp3AxisSweep__hkpBpNode {
    uint16_t min_y;                           // 00
    uint16_t min_z;                           // 02
    uint16_t max_y;                           // 04
    uint16_t max_z;                           // 06
    uint16_t min_x;                           // 08
    uint16_t max_x;                           // 0A
    unsigned char _pad_C[0x4];
    hkpBroadPhaseHandle* handle;              // 10
};

static_assert(sizeof(hkp3AxisSweep__hkpBpNode) == 0x18, "hkp3AxisSweep__hkpBpNode layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpNode, min_y) == 0x00, "hkp3AxisSweep__hkpBpNode layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpNode, min_z) == 0x02, "hkp3AxisSweep__hkpBpNode layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpNode, max_y) == 0x04, "hkp3AxisSweep__hkpBpNode layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpNode, max_z) == 0x06, "hkp3AxisSweep__hkpBpNode layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpNode, min_x) == 0x08, "hkp3AxisSweep__hkpBpNode layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpNode, max_x) == 0x0A, "hkp3AxisSweep__hkpBpNode layout");
static_assert(offsetof(hkp3AxisSweep__hkpBpNode, handle) == 0x10, "hkp3AxisSweep__hkpBpNode layout");
