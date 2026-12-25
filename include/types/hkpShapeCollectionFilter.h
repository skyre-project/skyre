// hkpShapeCollectionFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432618e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpShapeCollectionFilter;

struct hkpShapeCollectionFilter_vtbl {
    /* 000 */ void* isCollisionEnabled;  // src: HAVOK_SDK
    /* 001 */ void* isCollisionEnabled_1;  // src: HAVOK_SDK
    /* 002 */ int32_t (*numShapeKeyHitsLimitBreached)(hkpShapeCollectionFilter* self, void* input, void* bodyA, void* bodyB, void* shapeB, void* AABB, void* shapeKeysInOut, int32_t shapeKeysCapacity);
    /* 003 */ void* (*__vecDelDtor)(hkpShapeCollectionFilter* self, unsigned int flags);
};
static_assert(sizeof(hkpShapeCollectionFilter_vtbl) == 0x20, "hkpShapeCollectionFilter vtable");

struct hkpShapeCollectionFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpShapeCollectionFilter();         // slot 000
    virtual void isCollisionEnabled_1();                // slot 001  signature unknown
    virtual int32_t numShapeKeyHitsLimitBreached(void* input, void* bodyA, void* bodyB, void* shapeB, void* AABB, void* shapeKeysInOut, int32_t shapeKeysCapacity); // slot 002
    virtual void* vecDelDtor_3(unsigned int flags);     // slot 003

    // flat union member was: const hkpShapeCollectionFilter_vtbl* vtbl;    // classhdr: vtable access

};

static_assert(sizeof(hkpShapeCollectionFilter) == 0x8, "hkpShapeCollectionFilter layout");
