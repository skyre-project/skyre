// hkpProcessCollisionData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpProcessCdPoint.h"
#include "types/hkpProcessCollisionData__ToiInfo.h"

struct hkpConstraintOwner;

struct hkpProcessCollisionData {
    hkpProcessCdPoint* firstFreeContactPoint; // 00
    hkpConstraintOwner* constraintOwner;      // 08
    hkpProcessCdPoint contactPoints[256];     // 10
    hkpProcessCollisionData__ToiInfo toi;     // 3010
};

static_assert(sizeof(hkpProcessCollisionData) == 0x3090, "hkpProcessCollisionData layout");
static_assert(offsetof(hkpProcessCollisionData, firstFreeContactPoint) == 0x00, "hkpProcessCollisionData layout");
static_assert(offsetof(hkpProcessCollisionData, constraintOwner) == 0x08, "hkpProcessCollisionData layout");
static_assert(offsetof(hkpProcessCollisionData, contactPoints) == 0x10, "hkpProcessCollisionData layout");
static_assert(offsetof(hkpProcessCollisionData, toi) == 0x3010, "hkpProcessCollisionData layout");
