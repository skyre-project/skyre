// hkLocalFrameCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkLocalFrame;
struct hkLocalFrameCollector;

struct hkLocalFrameCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkLocalFrameCollector* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkLocalFrameCollector* self);
    /* 002 */ void (*calcContentStatistics)(hkLocalFrameCollector* self, void* collector, void* class_);
    /* 003 */ void (*addFrame)(hkLocalFrameCollector* self, hkLocalFrame* frame, float distance);
};
static_assert(sizeof(hkLocalFrameCollector_vtbl) == 0x20, "hkLocalFrameCollector vtable");

struct hkLocalFrameCollector : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkLocalFrameCollector();            // slot 000
    virtual void addFrame(hkLocalFrame* frame, float distance); // slot 003

    // flat union member was: const hkLocalFrameCollector_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkLocalFrameCollector) == 0x10, "hkLocalFrameCollector layout");
static_assert(offsetof(hkLocalFrameCollector, memSizeAndFlags) == 0x08, "hkLocalFrameCollector layout");
static_assert(offsetof(hkLocalFrameCollector, referenceCount) == 0x0A, "hkLocalFrameCollector layout");
