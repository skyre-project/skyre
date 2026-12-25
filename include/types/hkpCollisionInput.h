// hkpCollisionInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpCollisionInput__Aabb32Info.h"

struct hkpCollisionDispatcher;
struct hkpCollisionFilter;
struct hkpConvexListFilter;

struct hkpCollisionInput {
    hkpCollisionDispatcher* dispatcher;       // 00
    int32_t weldClosestPoints;                // 08
    int32_t forceAcceptContactPoints;         // 0C
    float tolerance;                          // 10
    unsigned char _pad_14[0x4];
    hkpCollisionFilter* filter;               // 18
    hkpConvexListFilter* convexListFilter;    // 20
    int32_t createPredictiveAgents;           // 28
    unsigned char _pad_2C[0x4];
    hkpCollisionInput__Aabb32Info aabb32Info; // 30
};

static_assert(sizeof(hkpCollisionInput) == 0x60, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, dispatcher) == 0x00, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, weldClosestPoints) == 0x08, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, forceAcceptContactPoints) == 0x0C, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, tolerance) == 0x10, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, filter) == 0x18, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, convexListFilter) == 0x20, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, createPredictiveAgents) == 0x28, "hkpCollisionInput layout");
static_assert(offsetof(hkpCollisionInput, aabb32Info) == 0x30, "hkpCollisionInput layout");
