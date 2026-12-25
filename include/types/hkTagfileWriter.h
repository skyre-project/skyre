// hkTagfileWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkDataObject;
struct hkStreamWriter;
struct hkTagfileWriter;

struct hkTagfileWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTagfileWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTagfileWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkTagfileWriter* self, void* collector, void* class_);
    /* 003 */ int32_t (*save)(hkTagfileWriter* self, hkDataObject* obj, hkStreamWriter* stream, void* userListener, void* options);
};
static_assert(sizeof(hkTagfileWriter_vtbl) == 0x20, "hkTagfileWriter vtable");

struct hkTagfileWriter : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTagfileWriter();                  // slot 000
    virtual int32_t save(hkDataObject* obj, hkStreamWriter* stream, void* userListener, void* options); // slot 003

    // flat union member was: const hkTagfileWriter_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkTagfileWriter) == 0x10, "hkTagfileWriter layout");
static_assert(offsetof(hkTagfileWriter, memSizeAndFlags) == 0x08, "hkTagfileWriter layout");
static_assert(offsetof(hkTagfileWriter, referenceCount) == 0x0A, "hkTagfileWriter layout");
