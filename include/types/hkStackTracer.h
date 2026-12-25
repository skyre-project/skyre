// hkStackTracer -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkStackTracer;

struct hkStackTracer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkStackTracer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkStackTracer* self);
    /* 002 */ void (*calcContentStatistics)(hkStackTracer* self, void* collector, void* class_);
};
static_assert(sizeof(hkStackTracer_vtbl) == 0x18, "hkStackTracer vtable");

struct hkStackTracer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkStackTracer();                    // slot 000

    // flat union member was: const hkStackTracer_vtbl* vtbl;               // classhdr: vtable access

    void* impl;                               // 10
};

static_assert(sizeof(hkStackTracer) == 0x18, "hkStackTracer layout");
static_assert(offsetof(hkStackTracer, memSizeAndFlags) == 0x08, "hkStackTracer layout");
static_assert(offsetof(hkStackTracer, referenceCount) == 0x0A, "hkStackTracer layout");
static_assert(offsetof(hkStackTracer, impl) == 0x10, "hkStackTracer layout");
