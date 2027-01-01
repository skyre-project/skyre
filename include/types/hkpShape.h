// hkpShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432624f0), bases from its RTTI.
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

struct bhkShape;
struct hkpShape;

struct hkpShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpShape* self);
    /* 005 */ bool (*isConvex)(hkpShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpShape_vtbl) == 0x58, "hkpShape vtable");

struct hkpShape : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpShape();                         // slot 000
    virtual float getMaximumProjection(void* direction); // slot 003
    virtual void* getContainer();                       // slot 004
    virtual bool isConvex();                            // slot 005
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft); // slot 006
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out); // slot 007
    virtual bool castRayImpl(void* input, void* output); // slot 008
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector); // slot 009
    virtual void castRayBundleImpl();                   // slot 00A  signature unknown

    // flat union member was: const hkpShape_vtbl* vtbl;                    // classhdr: vtable access

    bhkShape* userData;                       // 10  // type src: COMMONLIB
    uint32_t type;                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkpShape) == 0x20, "hkpShape layout");
static_assert(offsetof(hkpShape, memSizeAndFlags) == 0x08, "hkpShape layout");
static_assert(offsetof(hkpShape, referenceCount) == 0x0A, "hkpShape layout");
static_assert(offsetof(hkpShape, userData) == 0x10, "hkpShape layout");
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape layout");
