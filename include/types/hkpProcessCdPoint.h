// hkpProcessCdPoint -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkContactPoint.h"


struct hkpProcessCdPoint {
    hkContactPoint contact;                   // 00
    uint32_t contactPointId;                  // 20
    unsigned char _pad_24[0xC];
};

static_assert(sizeof(hkpProcessCdPoint) == 0x30, "hkpProcessCdPoint layout");
static_assert(offsetof(hkpProcessCdPoint, contact) == 0x00, "hkpProcessCdPoint layout");
static_assert(offsetof(hkpProcessCdPoint, contactPointId) == 0x20, "hkpProcessCdPoint layout");
