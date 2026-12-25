// hkaDetectRagdollPenetration::Setup -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkaRagdollRaycastInterface;
struct hkaSkeleton;
struct hkpAabbPhantom;

struct hkaDetectRagdollPenetration__Setup {
    hkaSkeleton* ragdollSkeleton;             // 00
    hkaRagdollRaycastInterface* raycastInterface; // 08
    hkpAabbPhantom* ragdollPhantom;           // 10
};

static_assert(sizeof(hkaDetectRagdollPenetration__Setup) == 0x18, "hkaDetectRagdollPenetration__Setup layout");
static_assert(offsetof(hkaDetectRagdollPenetration__Setup, ragdollSkeleton) == 0x00, "hkaDetectRagdollPenetration__Setup layout");
static_assert(offsetof(hkaDetectRagdollPenetration__Setup, raycastInterface) == 0x08, "hkaDetectRagdollPenetration__Setup layout");
static_assert(offsetof(hkaDetectRagdollPenetration__Setup, ragdollPhantom) == 0x10, "hkaDetectRagdollPenetration__Setup layout");
