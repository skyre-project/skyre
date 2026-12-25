// hkpGskManifold::ContactPoint -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpGskManifold__ContactPoint {
    uint8_t dimA;                             // 00
    uint8_t dimB;                             // 01
    uint16_t id;                              // 02
    unsigned char _pad_4[0x4];
};

static_assert(sizeof(hkpGskManifold__ContactPoint) == 0x8, "hkpGskManifold__ContactPoint layout");
static_assert(offsetof(hkpGskManifold__ContactPoint, dimA) == 0x00, "hkpGskManifold__ContactPoint layout");
static_assert(offsetof(hkpGskManifold__ContactPoint, dimB) == 0x01, "hkpGskManifold__ContactPoint layout");
static_assert(offsetof(hkpGskManifold__ContactPoint, id) == 0x02, "hkpGskManifold__ContactPoint layout");
