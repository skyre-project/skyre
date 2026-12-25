// hkbFootIkSceneModifier -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkbFootIkSceneModifier;

struct hkbFootIkSceneModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbFootIkSceneModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbFootIkSceneModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbFootIkSceneModifier* self, void* collector, void* class_);
    /* 003 */ void* modify;  // src: LE_MAP
};
static_assert(sizeof(hkbFootIkSceneModifier_vtbl) == 0x20, "hkbFootIkSceneModifier vtable");

struct hkbFootIkSceneModifier : public hkbSceneModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbFootIkSceneModifier();           // slot 000
    virtual void modify() override;                     // slot 003  retail: sub_140afee20

    // flat union member was: const hkbFootIkSceneModifier_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkbFootIkSceneModifier) == 0x10, "hkbFootIkSceneModifier layout");
static_assert(offsetof(hkbFootIkSceneModifier, memSizeAndFlags) == 0x08, "hkbFootIkSceneModifier layout");
static_assert(offsetof(hkbFootIkSceneModifier, referenceCount) == 0x0A, "hkbFootIkSceneModifier layout");
