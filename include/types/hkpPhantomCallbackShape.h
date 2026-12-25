// hkpPhantomCallbackShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432623d0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpShape.h"

struct hkpCollidable;
struct hkpCollisionInput;
struct hkpPhantomCallbackShape;

struct hkpPhantomCallbackShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPhantomCallbackShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPhantomCallbackShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpPhantomCallbackShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpPhantomCallbackShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpPhantomCallbackShape* self);
    /* 005 */ bool (*isConvex)(hkpPhantomCallbackShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpPhantomCallbackShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpPhantomCallbackShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpPhantomCallbackShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpPhantomCallbackShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*phantomEnterEvent)(hkpPhantomCallbackShape* self, hkpCollidable* phantomColl, hkpCollidable* otherColl, hkpCollisionInput* env);
    /* 00C */ void (*phantomLeaveEvent)(hkpPhantomCallbackShape* self, hkpCollidable* phantomColl, hkpCollidable* otherColl);
};
static_assert(sizeof(hkpPhantomCallbackShape_vtbl) == 0x68, "hkpPhantomCallbackShape vtable");

struct hkpPhantomCallbackShape : public hkpShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhantomCallbackShape();          // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b36b10
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b36ad0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b36af0
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b36b00
    virtual void phantomEnterEvent(hkpCollidable* phantomColl, hkpCollidable* otherColl, hkpCollisionInput* env); // slot 00B
    virtual void phantomLeaveEvent(hkpCollidable* phantomColl, hkpCollidable* otherColl); // slot 00C

    // flat union member was: const hkpPhantomCallbackShape_vtbl* vtbl;     // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void getAabbImpl_140b36ad0(void* a2__p, void* a3__p, void* a4__p); // sub_140b36ad0
};

static_assert(sizeof(hkpPhantomCallbackShape) == 0x20, "hkpPhantomCallbackShape layout");
static_assert(offsetof(hkpPhantomCallbackShape, memSizeAndFlags) == 0x08, "hkpPhantomCallbackShape layout");
static_assert(offsetof(hkpPhantomCallbackShape, referenceCount) == 0x0A, "hkpPhantomCallbackShape layout");
static_assert(offsetof(hkpPhantomCallbackShape, userData) == 0x10, "hkpPhantomCallbackShape layout");
static_assert(offsetof(hkpPhantomCallbackShape, type) == 0x18, "hkpPhantomCallbackShape layout");
