// hkPackfileWriter::AddObjectListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkPackfileWriter__AddObjectListener;

struct hkPackfileWriter__AddObjectListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkPackfileWriter__AddObjectListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkPackfileWriter__AddObjectListener* self);
    /* 002 */ void (*calcContentStatistics)(hkPackfileWriter__AddObjectListener* self, void* collector, void* class_);
    /* 003 */ void (*addObjectCallback)(hkPackfileWriter__AddObjectListener* self, void* objP, void* klassP);
};
static_assert(sizeof(hkPackfileWriter__AddObjectListener_vtbl) == 0x20, "hkPackfileWriter__AddObjectListener vtable");

struct hkPackfileWriter__AddObjectListener : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkPackfileWriter__AddObjectListener(); // slot 000
    virtual void addObjectCallback(void* objP, void* klassP); // slot 003

    // flat union member was: const hkPackfileWriter__AddObjectListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkPackfileWriter__AddObjectListener) == 0x10, "hkPackfileWriter__AddObjectListener layout");
static_assert(offsetof(hkPackfileWriter__AddObjectListener, memSizeAndFlags) == 0x08, "hkPackfileWriter__AddObjectListener layout");
static_assert(offsetof(hkPackfileWriter__AddObjectListener, referenceCount) == 0x0A, "hkPackfileWriter__AddObjectListener layout");
