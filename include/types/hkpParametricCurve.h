// hkpParametricCurve -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432634b0), bases from its RTTI.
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

struct hkpParametricCurve;

struct hkpParametricCurve_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpParametricCurve* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpParametricCurve* self);
    /* 002 */ void (*calcContentStatistics)(hkpParametricCurve* self, void* collector, void* class_);
    /* 003 */ void (*getPoint)(hkpParametricCurve* self, float t, void* pointOnPathOut);
    /* 004 */ float (*getNearestPoint)(hkpParametricCurve* self, float t, void* nearPoint, void* pointOnPathOut);
    /* 005 */ void (*getTangent)(hkpParametricCurve* self, float t, void* tangentOut);
    /* 006 */ float (*getStart)(hkpParametricCurve* self);
    /* 007 */ float (*getEnd)(hkpParametricCurve* self);
    /* 008 */ float (*getLengthFromStart)(hkpParametricCurve* self, float t);
    /* 009 */ void (*getBinormal)(hkpParametricCurve* self, float t, void* up);
    /* 00A */ void* isClosedLoop;
    /* 00B */ void (*getPointsToDraw)(hkpParametricCurve* self, void* pathPoints);
    /* 00C */ void (*transformPoints)(hkpParametricCurve* self, void* transformation);
    /* 00D */ hkpParametricCurve* (*clone)(hkpParametricCurve* self);
};
static_assert(sizeof(hkpParametricCurve_vtbl) == 0x70, "hkpParametricCurve vtable");

struct hkpParametricCurve : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpParametricCurve();               // slot 000
    virtual void getPoint(float t, void* pointOnPathOut); // slot 003
    virtual float getNearestPoint(float t, void* nearPoint, void* pointOnPathOut); // slot 004
    virtual void getTangent(float t, void* tangentOut); // slot 005
    virtual float getStart();                           // slot 006
    virtual float getEnd();                             // slot 007
    virtual float getLengthFromStart(float t);          // slot 008
    virtual void getBinormal(float t, void* up);        // slot 009
    virtual void isClosedLoop();                        // slot 00A  signature unknown
    virtual void getPointsToDraw(void* pathPoints);     // slot 00B
    virtual void transformPoints(void* transformation); // slot 00C
    virtual hkpParametricCurve* clone();                // slot 00D

    // flat union member was: const hkpParametricCurve_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkpParametricCurve) == 0x10, "hkpParametricCurve layout");
static_assert(offsetof(hkpParametricCurve, memSizeAndFlags) == 0x08, "hkpParametricCurve layout");
static_assert(offsetof(hkpParametricCurve, referenceCount) == 0x0A, "hkpParametricCurve layout");
