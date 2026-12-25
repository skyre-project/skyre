// hkpMoppMediator -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkpMoppMediator;

struct hkpMoppMediator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppMediator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppMediator* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppMediator* self, void* collector, void* class_);
    /* 003 */ void* setSplittingPlaneDirections;  // src: LE_MAP
    /* 004 */ void* getNumPrimitives;  // src: LE_MAP
    /* 005 */ void* getPrimitives;  // src: LE_MAP
    /* 006 */ void* projectPrimitives;  // src: LE_MAP
    /* 007 */ void* findExtents;  // src: LE_MAP
    /* 008 */ void* splitPrimitive;  // src: LE_MAP
    /* 009 */ void* getPrimitiveProperties;  // src: LE_MAP
};
static_assert(sizeof(hkpMoppMediator_vtbl) == 0x50, "hkpMoppMediator vtable");

struct hkpMoppMediator : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppMediator();                  // slot 000
    virtual void setSplittingPlaneDirections();         // slot 003  signature unknown
    virtual void getNumPrimitives();                    // slot 004  signature unknown
    virtual void getPrimitives();                       // slot 005  signature unknown
    virtual void projectPrimitives();                   // slot 006  signature unknown
    virtual void findExtents();                         // slot 007  signature unknown
    virtual void splitPrimitive();                      // slot 008  signature unknown
    virtual void getPrimitiveProperties();              // slot 009  signature unknown

    // flat union member was: const hkpMoppMediator_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkpMoppMediator) == 0x10, "hkpMoppMediator layout");
static_assert(offsetof(hkpMoppMediator, memSizeAndFlags) == 0x08, "hkpMoppMediator layout");
static_assert(offsetof(hkpMoppMediator, referenceCount) == 0x0A, "hkpMoppMediator layout");
