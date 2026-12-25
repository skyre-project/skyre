// hkpProcessCollisionInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpCollisionInput=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpCollisionInput.h"
#include "types/hkStepInfo.h"

struct hkpAgent1nSector;
struct hkpCollisionAgentConfig;
struct hkpCollisionQualityInfo;

struct hkpProcessCollisionInput : public hkpCollisionInput {
    hkStepInfo stepInfo;                      // 60
    hkpCollisionQualityInfo* collisionQualityInfo; // 70
    hkpAgent1nSector* spareAgentSector;       // 78
    void* dynamicsInfo;                       // 80
    bool enableDeprecatedWelding;             // 88
    bool allowToSkipConfirmedCallbacks;       // 89
    unsigned char _pad_8A[0x6];
    hkpCollisionAgentConfig* config;          // 90
    unsigned char _pad_98[0x8];
};

static_assert(sizeof(hkpProcessCollisionInput) == 0xA0, "hkpProcessCollisionInput layout");
static_assert(offsetof(hkpProcessCollisionInput, stepInfo) == 0x60, "hkpProcessCollisionInput layout");
static_assert(offsetof(hkpProcessCollisionInput, collisionQualityInfo) == 0x70, "hkpProcessCollisionInput layout");
static_assert(offsetof(hkpProcessCollisionInput, spareAgentSector) == 0x78, "hkpProcessCollisionInput layout");
static_assert(offsetof(hkpProcessCollisionInput, dynamicsInfo) == 0x80, "hkpProcessCollisionInput layout");
static_assert(offsetof(hkpProcessCollisionInput, enableDeprecatedWelding) == 0x88, "hkpProcessCollisionInput layout");
static_assert(offsetof(hkpProcessCollisionInput, allowToSkipConfirmedCallbacks) == 0x89, "hkpProcessCollisionInput layout");
static_assert(offsetof(hkpProcessCollisionInput, config) == 0x90, "hkpProcessCollisionInput layout");
