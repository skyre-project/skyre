// hkpMoppAssembler -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkpMoppAssembler;

struct hkpMoppAssembler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppAssembler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppAssembler* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppAssembler* self, void* collector, void* class_);
    /* 003 */ void* getNumSplittingPlaneDirections;  // src: LE_MAP
    /* 004 */ void* getSplittingPlaneDirections;  // src: LE_MAP
    /* 005 */ void* assemble;  // src: HAVOK_SDK
    /* 006 */ void* getScaleInfo;  // src: LE_MAP
};
static_assert(sizeof(hkpMoppAssembler_vtbl) == 0x38, "hkpMoppAssembler vtable");

struct hkpMoppAssembler : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppAssembler();                 // slot 000
    virtual void getNumSplittingPlaneDirections();      // slot 003  signature unknown
    virtual void getSplittingPlaneDirections();         // slot 004  signature unknown
    virtual void assemble();                            // slot 005  signature unknown
    virtual void getScaleInfo();                        // slot 006  signature unknown

    // flat union member was: const hkpMoppAssembler_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkpMoppAssembler) == 0x10, "hkpMoppAssembler layout");
static_assert(offsetof(hkpMoppAssembler, memSizeAndFlags) == 0x08, "hkpMoppAssembler layout");
static_assert(offsetof(hkpMoppAssembler, referenceCount) == 0x0A, "hkpMoppAssembler layout");
