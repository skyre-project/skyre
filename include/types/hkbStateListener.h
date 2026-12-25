// hkbStateListener -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ff50), bases from its RTTI.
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

struct hkbStateListener;

struct hkbStateListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStateListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStateListener* self);
    /* 002 */ void (*calcContentStatistics)(hkbStateListener* self, void* collector, void* class_);
    /* 003 */ void* onEnterImplementation;  // src: LE_MAP
    /* 004 */ void* onUpdateImplementation;  // src: LE_MAP
    /* 005 */ void* onExitImplementation;  // src: LE_MAP
    /* 006 */ void* clone;  // src: LE_MAP
};
static_assert(sizeof(hkbStateListener_vtbl) == 0x38, "hkbStateListener vtable");

struct hkbStateListener : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStateListener();                 // slot 000
    virtual void onEnterImplementation();               // slot 003  signature unknown
    virtual void onUpdateImplementation();              // slot 004  signature unknown
    virtual void onExitImplementation();                // slot 005  signature unknown
    virtual void clone();                               // slot 006  signature unknown

    // flat union member was: const hkbStateListener_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkbStateListener) == 0x10, "hkbStateListener layout");
static_assert(offsetof(hkbStateListener, memSizeAndFlags) == 0x08, "hkbStateListener layout");
static_assert(offsetof(hkbStateListener, referenceCount) == 0x0A, "hkbStateListener layout");
