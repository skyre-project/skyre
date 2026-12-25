// hkpBroadPhase::hkpCastAabbInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpBroadPhase__hkpCastAabbInput {
    clib::hkVector4f from;                    // 00
    clib::hkVector4f to;                      // 10
    clib::hkVector4f halfExtents;             // 20
    char* aabbCacheInfo;                      // 30
    unsigned char _pad_38[0x8];
};

static_assert(sizeof(hkpBroadPhase__hkpCastAabbInput) == 0x40, "hkpBroadPhase__hkpCastAabbInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastAabbInput, from) == 0x00, "hkpBroadPhase__hkpCastAabbInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastAabbInput, to) == 0x10, "hkpBroadPhase__hkpCastAabbInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastAabbInput, halfExtents) == 0x20, "hkpBroadPhase__hkpCastAabbInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastAabbInput, aabbCacheInfo) == 0x30, "hkpBroadPhase__hkpCastAabbInput layout");
