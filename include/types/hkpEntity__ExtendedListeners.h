// hkpEntity::ExtendedListeners -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264760), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpEntityActivationListener;
struct hkpEntityListener;

struct hkpEntity__ExtendedListeners {
    clib::hkSmallArrayOf<hkpEntityActivationListener*> activationListeners; // 00  // src: HAVOK_SDK (type)
    clib::hkSmallArrayOf<hkpEntityListener*> entityListeners; // 10  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkpEntity__ExtendedListeners) == 0x20, "hkpEntity__ExtendedListeners layout");
static_assert(offsetof(hkpEntity__ExtendedListeners, activationListeners) == 0x00, "hkpEntity__ExtendedListeners layout");
static_assert(offsetof(hkpEntity__ExtendedListeners, entityListeners) == 0x10, "hkpEntity__ExtendedListeners layout");
