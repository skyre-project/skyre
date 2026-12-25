// hkpConstraintBrokenEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClass;
struct hkpConstraintInstance;
struct hkpConstraintTrackerData;
struct hkpWorld;

struct hkpConstraintBrokenEvent {
    hkpWorld* world;                          // 00
    hkpConstraintInstance* constraintInstance; // 08
    hkClass* eventSource;                     // 10
    hkpConstraintTrackerData* eventSourceDetails; // 18
    float actualImpulse;                      // 20
    float impulseLimit;                       // 24
};

static_assert(sizeof(hkpConstraintBrokenEvent) == 0x28, "hkpConstraintBrokenEvent layout");
static_assert(offsetof(hkpConstraintBrokenEvent, world) == 0x00, "hkpConstraintBrokenEvent layout");
static_assert(offsetof(hkpConstraintBrokenEvent, constraintInstance) == 0x08, "hkpConstraintBrokenEvent layout");
static_assert(offsetof(hkpConstraintBrokenEvent, eventSource) == 0x10, "hkpConstraintBrokenEvent layout");
static_assert(offsetof(hkpConstraintBrokenEvent, eventSourceDetails) == 0x18, "hkpConstraintBrokenEvent layout");
static_assert(offsetof(hkpConstraintBrokenEvent, actualImpulse) == 0x20, "hkpConstraintBrokenEvent layout");
static_assert(offsetof(hkpConstraintBrokenEvent, impulseLimit) == 0x24, "hkpConstraintBrokenEvent layout");
