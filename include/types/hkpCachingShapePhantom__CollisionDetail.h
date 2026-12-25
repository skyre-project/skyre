// hkpCachingShapePhantom::CollisionDetail -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCollidable;
struct hkpCollisionAgent;

struct hkpCachingShapePhantom__CollisionDetail {
    hkpCollisionAgent* agent;                 // 00
    hkpCollidable* collidable;                // 08
};

static_assert(sizeof(hkpCachingShapePhantom__CollisionDetail) == 0x10, "hkpCachingShapePhantom__CollisionDetail layout");
static_assert(offsetof(hkpCachingShapePhantom__CollisionDetail, agent) == 0x00, "hkpCachingShapePhantom__CollisionDetail layout");
static_assert(offsetof(hkpCachingShapePhantom__CollisionDetail, collidable) == 0x08, "hkpCachingShapePhantom__CollisionDetail layout");
