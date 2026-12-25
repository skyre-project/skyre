// hkbRigidBodyRagdollControlData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f0f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkaKeyFrameHierarchyUtility__ControlData.h"


struct hkbRigidBodyRagdollControlData {
    hkaKeyFrameHierarchyUtility__ControlData keyFrameHierarchyControlData; // 00
    float durationToBlend;                    // 30
    unsigned char _pad_34[0xC];
};

static_assert(sizeof(hkbRigidBodyRagdollControlData) == 0x40, "hkbRigidBodyRagdollControlData layout");
static_assert(offsetof(hkbRigidBodyRagdollControlData, keyFrameHierarchyControlData) == 0x00, "hkbRigidBodyRagdollControlData layout");
static_assert(offsetof(hkbRigidBodyRagdollControlData, durationToBlend) == 0x30, "hkbRigidBodyRagdollControlData layout");
