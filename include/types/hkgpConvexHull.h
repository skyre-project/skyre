// hkgpConvexHull -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkgpConvexHull__IUserObject;
struct hkgpConvexHull;

struct hkgpConvexHull_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkgpConvexHull* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkgpConvexHull* self);
    /* 002 */ void (*calcContentStatistics)(hkgpConvexHull* self, void* collector, void* class_);
};
static_assert(sizeof(hkgpConvexHull_vtbl) == 0x18, "hkgpConvexHull vtable");

struct hkgpConvexHull : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpConvexHull();                   // slot 000

    // flat union member was: const hkgpConvexHull_vtbl* vtbl;              // classhdr: vtable access

    void* data;                               // 10
    void* userData;                           // 18
    hkgpConvexHull__IUserObject* userObject;  // 20

    // ---- class methods ----
    SKD_METHOD float getMinimumDistanceFromPlane(void* a2__p); // sub_1410f3d30
    SKD_METHOD void getOrientedBoundingBox(void* b, void* c); // sub_1410f3490
    SKD_METHOD void splitByPlane();                     // sub_1410f4e70
};

static_assert(sizeof(hkgpConvexHull) == 0x28, "hkgpConvexHull layout");
static_assert(offsetof(hkgpConvexHull, memSizeAndFlags) == 0x08, "hkgpConvexHull layout");
static_assert(offsetof(hkgpConvexHull, referenceCount) == 0x0A, "hkgpConvexHull layout");
static_assert(offsetof(hkgpConvexHull, data) == 0x10, "hkgpConvexHull layout");
static_assert(offsetof(hkgpConvexHull, userData) == 0x18, "hkgpConvexHull layout");
static_assert(offsetof(hkgpConvexHull, userObject) == 0x20, "hkgpConvexHull layout");
