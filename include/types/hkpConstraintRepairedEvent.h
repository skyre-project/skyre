// hkpConstraintRepairedEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpConstraintRepairedEvent {
    hkpWorld* world;                          // 00
    hkpConstraintInstance* constraintInstance; // 08
    hkClass* eventSource;                     // 10
    hkpConstraintTrackerData* eventSourceDetails; // 18
};

static_assert(sizeof(hkpConstraintRepairedEvent) == 0x20, "hkpConstraintRepairedEvent layout");
static_assert(offsetof(hkpConstraintRepairedEvent, world) == 0x00, "hkpConstraintRepairedEvent layout");
static_assert(offsetof(hkpConstraintRepairedEvent, constraintInstance) == 0x08, "hkpConstraintRepairedEvent layout");
static_assert(offsetof(hkpConstraintRepairedEvent, eventSource) == 0x10, "hkpConstraintRepairedEvent layout");
static_assert(offsetof(hkpConstraintRepairedEvent, eventSourceDetails) == 0x18, "hkpConstraintRepairedEvent layout");
