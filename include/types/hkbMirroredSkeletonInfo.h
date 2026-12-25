// hkbMirroredSkeletonInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c240), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbMirroredSkeletonInfo;

struct hkbMirroredSkeletonInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbMirroredSkeletonInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbMirroredSkeletonInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbMirroredSkeletonInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbMirroredSkeletonInfo_vtbl) == 0x18, "hkbMirroredSkeletonInfo vtable");

struct hkbMirroredSkeletonInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbMirroredSkeletonInfo();          // slot 000

    // flat union member was: const hkbMirroredSkeletonInfo_vtbl* vtbl;     // classhdr: vtable access

    clib::hkVector4f mirrorAxis;              // 10
    clib::hkArrayOf<int16_t> bonePairMap;     // 20
};

static_assert(sizeof(hkbMirroredSkeletonInfo) == 0x30, "hkbMirroredSkeletonInfo layout");
static_assert(offsetof(hkbMirroredSkeletonInfo, memSizeAndFlags) == 0x08, "hkbMirroredSkeletonInfo layout");
static_assert(offsetof(hkbMirroredSkeletonInfo, referenceCount) == 0x0A, "hkbMirroredSkeletonInfo layout");
static_assert(offsetof(hkbMirroredSkeletonInfo, mirrorAxis) == 0x10, "hkbMirroredSkeletonInfo layout");
static_assert(offsetof(hkbMirroredSkeletonInfo, bonePairMap) == 0x20, "hkbMirroredSkeletonInfo layout");
