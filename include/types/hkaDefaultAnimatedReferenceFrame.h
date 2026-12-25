// hkaDefaultAnimatedReferenceFrame -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270270), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkaAnimatedReferenceFrame at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkaAnimatedReferenceFrame=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkaAnimatedReferenceFrame.h"

struct hkaDefaultAnimatedReferenceFrame;

struct hkaDefaultAnimatedReferenceFrame_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaDefaultAnimatedReferenceFrame* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaDefaultAnimatedReferenceFrame* self);
    /* 002 */ void (*calcContentStatistics)(hkaDefaultAnimatedReferenceFrame* self, void* collector, void* class_);
    /* 003 */ void (*getReferenceFrame)(hkaDefaultAnimatedReferenceFrame* self, float time, void* motionOut);
    /* 004 */ void (*getDeltaReferenceFrame)(hkaDefaultAnimatedReferenceFrame* self, float time, float nextTime, int loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount);
    /* 005 */ float (*getDuration)(hkaDefaultAnimatedReferenceFrame* self);
};
static_assert(sizeof(hkaDefaultAnimatedReferenceFrame_vtbl) == 0x30, "hkaDefaultAnimatedReferenceFrame vtable");

struct hkaDefaultAnimatedReferenceFrame : public hkaAnimatedReferenceFrame {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaDefaultAnimatedReferenceFrame(); // slot 000
    virtual void getReferenceFrame(float time, void* motionOut) override; // slot 003  retail: sub_140c512e0
    virtual void getDeltaReferenceFrame(float time, float nextTime, int loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount) override; // slot 004  retail: sub_140c513c0
    virtual float getDuration() override;               // slot 005  retail: sub_140c51bb0

    // flat union member was: const hkaDefaultAnimatedReferenceFrame_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f up;                      // 10
    clib::hkVector4f forward;                 // 20
    float duration;                           // 30
    unsigned char _pad_34[0x4];
    clib::hkArrayOf<clib::hkVector4f> referenceFrameSamples; // 38
    unsigned char _pad_48[0x8];
};

static_assert(sizeof(hkaDefaultAnimatedReferenceFrame) == 0x50, "hkaDefaultAnimatedReferenceFrame layout");
static_assert(offsetof(hkaDefaultAnimatedReferenceFrame, memSizeAndFlags) == 0x08, "hkaDefaultAnimatedReferenceFrame layout");
static_assert(offsetof(hkaDefaultAnimatedReferenceFrame, referenceCount) == 0x0A, "hkaDefaultAnimatedReferenceFrame layout");
static_assert(offsetof(hkaDefaultAnimatedReferenceFrame, up) == 0x10, "hkaDefaultAnimatedReferenceFrame layout");
static_assert(offsetof(hkaDefaultAnimatedReferenceFrame, forward) == 0x20, "hkaDefaultAnimatedReferenceFrame layout");
static_assert(offsetof(hkaDefaultAnimatedReferenceFrame, duration) == 0x30, "hkaDefaultAnimatedReferenceFrame layout");
static_assert(offsetof(hkaDefaultAnimatedReferenceFrame, referenceFrameSamples) == 0x38, "hkaDefaultAnimatedReferenceFrame layout");
