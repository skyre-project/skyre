// hkOstream -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b960), bases from its RTTI.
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

struct hkStreamWriter;
struct hkOstream;

struct hkOstream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkOstream* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkOstream* self);
    /* 002 */ void (*calcContentStatistics)(hkOstream* self, void* collector, void* class_);
};
static_assert(sizeof(hkOstream_vtbl) == 0x18, "hkOstream vtable");

struct hkOstream : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkOstream();                        // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140aaf450
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140aaf420

    // flat union member was: const hkOstream_vtbl* vtbl;                   // classhdr: vtable access

    hkStreamWriter* writer;                   // 10  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkOstream) == 0x18, "hkOstream layout");
static_assert(offsetof(hkOstream, memSizeAndFlags) == 0x08, "hkOstream layout");
static_assert(offsetof(hkOstream, referenceCount) == 0x0A, "hkOstream layout");
static_assert(offsetof(hkOstream, writer) == 0x10, "hkOstream layout");
