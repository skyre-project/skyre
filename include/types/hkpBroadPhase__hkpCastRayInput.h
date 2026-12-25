// hkpBroadPhase::hkpCastRayInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpBroadPhase__hkpCastRayInput {
    clib::hkVector4f from;                    // 00
    int32_t numCasts;                         // 10
    unsigned char _pad_14[0x4];
    clib::hkVector4f* toBase;                 // 18
    int32_t toStriding;                       // 20
    unsigned char _pad_24[0x4];
    char* aabbCacheInfo;                      // 28
};

static_assert(sizeof(hkpBroadPhase__hkpCastRayInput) == 0x30, "hkpBroadPhase__hkpCastRayInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastRayInput, from) == 0x00, "hkpBroadPhase__hkpCastRayInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastRayInput, numCasts) == 0x10, "hkpBroadPhase__hkpCastRayInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastRayInput, toBase) == 0x18, "hkpBroadPhase__hkpCastRayInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastRayInput, toStriding) == 0x20, "hkpBroadPhase__hkpCastRayInput layout");
static_assert(offsetof(hkpBroadPhase__hkpCastRayInput, aabbCacheInfo) == 0x28, "hkpBroadPhase__hkpCastRayInput layout");
