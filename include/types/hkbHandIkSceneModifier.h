// hkbHandIkSceneModifier -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbSceneModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbSceneModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbSceneModifier.h"

struct hkbHandIkSceneModifier;

struct hkbHandIkSceneModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbHandIkSceneModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbHandIkSceneModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbHandIkSceneModifier* self, void* collector, void* class_);
    /* 003 */ void* modify;  // src: LE_MAP
};
static_assert(sizeof(hkbHandIkSceneModifier_vtbl) == 0x20, "hkbHandIkSceneModifier vtable");

struct hkbHandIkSceneModifier : public hkbSceneModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbHandIkSceneModifier();           // slot 000
    virtual void modify() override;                     // slot 003  retail: sub_140afeed0

    // flat union member was: const hkbHandIkSceneModifier_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkbHandIkSceneModifier) == 0x10, "hkbHandIkSceneModifier layout");
static_assert(offsetof(hkbHandIkSceneModifier, memSizeAndFlags) == 0x08, "hkbHandIkSceneModifier layout");
static_assert(offsetof(hkbHandIkSceneModifier, referenceCount) == 0x0A, "hkbHandIkSceneModifier layout");
