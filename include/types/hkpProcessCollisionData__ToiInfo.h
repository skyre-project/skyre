// hkpProcessCollisionData::ToiInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkContactPoint.h"
#include "types/hkGskCache16.h"
#include "types/hkContactPointPropertiesWithExtendedUserData16.h"


struct hkpProcessCollisionData__ToiInfo {
    hkContactPoint contactPoint;              // 00
    float time;                               // 20
    float seperatingVelocity;                 // 24
    unsigned char _pad_28[0x8];
    hkGskCache16 gskCache;                    // 30
    hkContactPointPropertiesWithExtendedUserData16 properties; // 40
};

static_assert(sizeof(hkpProcessCollisionData__ToiInfo) == 0x80, "hkpProcessCollisionData__ToiInfo layout");
static_assert(offsetof(hkpProcessCollisionData__ToiInfo, contactPoint) == 0x00, "hkpProcessCollisionData__ToiInfo layout");
static_assert(offsetof(hkpProcessCollisionData__ToiInfo, time) == 0x20, "hkpProcessCollisionData__ToiInfo layout");
static_assert(offsetof(hkpProcessCollisionData__ToiInfo, seperatingVelocity) == 0x24, "hkpProcessCollisionData__ToiInfo layout");
static_assert(offsetof(hkpProcessCollisionData__ToiInfo, gskCache) == 0x30, "hkpProcessCollisionData__ToiInfo layout");
static_assert(offsetof(hkpProcessCollisionData__ToiInfo, properties) == 0x40, "hkpProcessCollisionData__ToiInfo layout");
