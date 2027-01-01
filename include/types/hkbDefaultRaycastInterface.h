// hkbDefaultRaycastInterface -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkaRaycastInterface at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkaRaycastInterface=10
// inherit.py: was __vftable_hkaRaycastInterface_ -> the vtable pointer of base hkaRaycastInterface at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkaRaycastInterface.h"

struct hkbDefaultRaycastInterface;

struct hkbDefaultRaycastInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbDefaultRaycastInterface* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbDefaultRaycastInterface* self);
    /* 002 */ void (*calcContentStatistics)(hkbDefaultRaycastInterface* self, void* collector, void* class_);
};
static_assert(sizeof(hkbDefaultRaycastInterface_vtbl) == 0x18, "hkbDefaultRaycastInterface vtable");

struct hkbDefaultRaycastInterface : public hkReferencedObject, public hkaRaycastInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbDefaultRaycastInterface();       // slot 000

    // flat union member was: const hkbDefaultRaycastInterface_vtbl* vtbl;  // classhdr: vtable access

    void* world;                              // 18  // src: GUESS (confidence: high) (the hkpWorld the ray is cast in)
    float minUpDot;                           // 20  // src: GUESS (confidence: medium) (hit normal dot up must reach it when > 0)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkbDefaultRaycastInterface) == 0x28, "hkbDefaultRaycastInterface layout");
static_assert(offsetof(hkbDefaultRaycastInterface, memSizeAndFlags) == 0x08, "hkbDefaultRaycastInterface layout");
static_assert(offsetof(hkbDefaultRaycastInterface, referenceCount) == 0x0A, "hkbDefaultRaycastInterface layout");
// inherit.py: base hkaRaycastInterface at 0x10 (was offsetof(hkbDefaultRaycastInterface, __vftable_hkaRaycastInterface_); `inherit.py verify` checks it)
