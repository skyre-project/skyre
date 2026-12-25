// hkbCameraShakeEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338e30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbEventPayload at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbEventPayload=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbEventPayload.h"

struct hkbCameraShakeEventPayload;

struct hkbCameraShakeEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCameraShakeEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCameraShakeEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbCameraShakeEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCameraShakeEventPayload_vtbl) == 0x18, "hkbCameraShakeEventPayload vtable");

struct hkbCameraShakeEventPayload : public hkbEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCameraShakeEventPayload();       // slot 000

    // flat union member was: const hkbCameraShakeEventPayload_vtbl* vtbl;  // classhdr: vtable access

    float amplitude;                          // 10
    float halfLife;                           // 14
};

static_assert(sizeof(hkbCameraShakeEventPayload) == 0x18, "hkbCameraShakeEventPayload layout");
static_assert(offsetof(hkbCameraShakeEventPayload, memSizeAndFlags) == 0x08, "hkbCameraShakeEventPayload layout");
static_assert(offsetof(hkbCameraShakeEventPayload, referenceCount) == 0x0A, "hkbCameraShakeEventPayload layout");
static_assert(offsetof(hkbCameraShakeEventPayload, amplitude) == 0x10, "hkbCameraShakeEventPayload layout");
static_assert(offsetof(hkbCameraShakeEventPayload, halfLife) == 0x14, "hkbCameraShakeEventPayload layout");
