// hkaAnimatedReferenceFrame -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432702f0), bases from its RTTI.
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

struct hkaAnimatedReferenceFrame;

struct hkaAnimatedReferenceFrame_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaAnimatedReferenceFrame* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaAnimatedReferenceFrame* self);
    /* 002 */ void (*calcContentStatistics)(hkaAnimatedReferenceFrame* self, void* collector, void* class_);
    /* 003 */ void (*getReferenceFrame)(hkaAnimatedReferenceFrame* self, float time, void* motionOut);
    /* 004 */ void (*getDeltaReferenceFrame)(hkaAnimatedReferenceFrame* self, float time, float nextTime, int loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount);
    /* 005 */ float (*getDuration)(hkaAnimatedReferenceFrame* self);
};
static_assert(sizeof(hkaAnimatedReferenceFrame_vtbl) == 0x30, "hkaAnimatedReferenceFrame vtable");

struct hkaAnimatedReferenceFrame : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaAnimatedReferenceFrame();        // slot 000
    virtual void getReferenceFrame(float time, void* motionOut); // slot 003
    virtual void getDeltaReferenceFrame(float time, float nextTime, int loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount); // slot 004
    virtual float getDuration();                        // slot 005

    // flat union member was: const hkaAnimatedReferenceFrame_vtbl* vtbl;   // classhdr: vtable access

};

static_assert(sizeof(hkaAnimatedReferenceFrame) == 0x10, "hkaAnimatedReferenceFrame layout");
static_assert(offsetof(hkaAnimatedReferenceFrame, memSizeAndFlags) == 0x08, "hkaAnimatedReferenceFrame layout");
static_assert(offsetof(hkaAnimatedReferenceFrame, referenceCount) == 0x0A, "hkaAnimatedReferenceFrame layout");
