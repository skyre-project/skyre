// hkbProjectData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f8f0), bases from its RTTI.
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

struct hkbProjectStringData;
struct hkbProjectData;

struct hkbProjectData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbProjectData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbProjectData* self);
    /* 002 */ void (*calcContentStatistics)(hkbProjectData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbProjectData_vtbl) == 0x18, "hkbProjectData vtable");

struct hkbProjectData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbProjectData();                   // slot 000

    // flat union member was: const hkbProjectData_vtbl* vtbl;              // classhdr: vtable access

    clib::hkVector4f worldUpWS;               // 10
    hkbProjectStringData* stringData;         // 20
    uint8_t defaultEventMode;                 // 28
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(hkbProjectData) == 0x30, "hkbProjectData layout");
static_assert(offsetof(hkbProjectData, memSizeAndFlags) == 0x08, "hkbProjectData layout");
static_assert(offsetof(hkbProjectData, referenceCount) == 0x0A, "hkbProjectData layout");
static_assert(offsetof(hkbProjectData, worldUpWS) == 0x10, "hkbProjectData layout");
static_assert(offsetof(hkbProjectData, stringData) == 0x20, "hkbProjectData layout");
static_assert(offsetof(hkbProjectData, defaultEventMode) == 0x28, "hkbProjectData layout");
