// hkTagfileReader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkTagfileReader;

struct hkTagfileReader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTagfileReader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTagfileReader* self);
    /* 002 */ void (*calcContentStatistics)(hkTagfileReader* self, void* collector, void* class_);
    /* 003 */ void* load;
};
static_assert(sizeof(hkTagfileReader_vtbl) == 0x20, "hkTagfileReader vtable");

struct hkTagfileReader : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTagfileReader();                  // slot 000
    virtual void load();                                // slot 003  signature unknown

    // flat union member was: const hkTagfileReader_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkTagfileReader) == 0x10, "hkTagfileReader layout");
static_assert(offsetof(hkTagfileReader, memSizeAndFlags) == 0x08, "hkTagfileReader layout");
static_assert(offsetof(hkTagfileReader, referenceCount) == 0x0A, "hkTagfileReader layout");
