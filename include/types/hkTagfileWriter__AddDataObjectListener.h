// hkTagfileWriter::AddDataObjectListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkTagfileWriter__AddDataObjectListener;

struct hkTagfileWriter__AddDataObjectListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTagfileWriter__AddDataObjectListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTagfileWriter__AddDataObjectListener* self);
    /* 002 */ void (*calcContentStatistics)(hkTagfileWriter__AddDataObjectListener* self, void* collector, void* class_);
    /* 003 */ void* addDataObjectCallback;
};
static_assert(sizeof(hkTagfileWriter__AddDataObjectListener_vtbl) == 0x20, "hkTagfileWriter__AddDataObjectListener vtable");

struct hkTagfileWriter__AddDataObjectListener : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTagfileWriter__AddDataObjectListener(); // slot 000
    virtual void addDataObjectCallback();               // slot 003  signature unknown

    // flat union member was: const hkTagfileWriter__AddDataObjectListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkTagfileWriter__AddDataObjectListener) == 0x10, "hkTagfileWriter__AddDataObjectListener layout");
static_assert(offsetof(hkTagfileWriter__AddDataObjectListener, memSizeAndFlags) == 0x08, "hkTagfileWriter__AddDataObjectListener layout");
static_assert(offsetof(hkTagfileWriter__AddDataObjectListener, referenceCount) == 0x0A, "hkTagfileWriter__AddDataObjectListener layout");
