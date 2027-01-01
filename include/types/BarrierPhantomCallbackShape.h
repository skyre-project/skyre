// BarrierPhantomCallbackShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BarrierPhantomCallbackShape.cpp;
// keep it in step with the class file.
// REAL BASES: hkpPhantomCallbackShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpPhantomCallbackShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpPhantomCallbackShape.h"

struct BarrierPhantomCallbackShape;

struct BarrierPhantomCallbackShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BarrierPhantomCallbackShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BarrierPhantomCallbackShape* self);
    /* 002 */ void (*calcContentStatistics)(BarrierPhantomCallbackShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(BarrierPhantomCallbackShape* self, void* direction);
    /* 004 */ void* (*getContainer)(BarrierPhantomCallbackShape* self);
    /* 005 */ bool (*isConvex)(BarrierPhantomCallbackShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(BarrierPhantomCallbackShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(BarrierPhantomCallbackShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(BarrierPhantomCallbackShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(BarrierPhantomCallbackShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* phantomEnterEvent;
    /* 00C */ void* phantomLeaveEvent;
};
static_assert(sizeof(BarrierPhantomCallbackShape_vtbl) == 0x68, "BarrierPhantomCallbackShape vtable");

struct BarrierPhantomCallbackShape : public hkpPhantomCallbackShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BarrierPhantomCallbackShape();      // slot 000
    virtual void phantomEnterEvent(hkpCollidable* phantomColl, hkpCollidable* otherColl, hkpCollisionInput* env) override; // slot 00B  retail: sub_1407de820
    virtual void phantomLeaveEvent(hkpCollidable* phantomColl, hkpCollidable* otherColl) override; // slot 00C  retail: sub_1407de9e0

    // flat union member was: const BarrierPhantomCallbackShape_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void phantomEnterEvent(char* collidable /* src: GUESS (medium) */, char* targetCollidable /* src: GUESS (medium) */);      // sub_1407de820
    SKD_METHOD long long phantomLeaveEvent(void* collidable /* src: GUESS (medium) (passed to FindCollidableRef) */, void* keyRef /* src: GUESS (medium) (second ref whose key is looked up) */);    // sub_1407de9e0
    __declspec(noinline) BarrierPhantomCallbackShape* DeletingDtor(unsigned flags) noexcept;       // sub_1407dfb80
};

static_assert(sizeof(BarrierPhantomCallbackShape) == 0x20, "BarrierPhantomCallbackShape layout");
static_assert(offsetof(BarrierPhantomCallbackShape, memSizeAndFlags) == 0x08, "BarrierPhantomCallbackShape layout");
static_assert(offsetof(BarrierPhantomCallbackShape, referenceCount) == 0x0A, "BarrierPhantomCallbackShape layout");
static_assert(offsetof(BarrierPhantomCallbackShape, userData) == 0x10, "BarrierPhantomCallbackShape layout");
static_assert(offsetof(BarrierPhantomCallbackShape, type) == 0x18, "BarrierPhantomCallbackShape layout");
