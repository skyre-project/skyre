// hkpConvexVerticesConnectivity -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261e90), bases from its RTTI.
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

struct hkpConvexVerticesConnectivity;

struct hkpConvexVerticesConnectivity_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexVerticesConnectivity* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexVerticesConnectivity* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexVerticesConnectivity* self, void* collector, void* class_);
    /* 003 */ void (*clear)(hkpConvexVerticesConnectivity* self);
};
static_assert(sizeof(hkpConvexVerticesConnectivity_vtbl) == 0x20, "hkpConvexVerticesConnectivity vtable");

struct hkpConvexVerticesConnectivity : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexVerticesConnectivity();    // slot 000
    virtual void clear();                               // slot 003

    // flat union member was: const hkpConvexVerticesConnectivity_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<uint16_t> vertexIndices;  // 10
    clib::hkArrayOf<uint8_t> numVerticesPerFace; // 20
};

static_assert(sizeof(hkpConvexVerticesConnectivity) == 0x30, "hkpConvexVerticesConnectivity layout");
static_assert(offsetof(hkpConvexVerticesConnectivity, memSizeAndFlags) == 0x08, "hkpConvexVerticesConnectivity layout");
static_assert(offsetof(hkpConvexVerticesConnectivity, referenceCount) == 0x0A, "hkpConvexVerticesConnectivity layout");
static_assert(offsetof(hkpConvexVerticesConnectivity, vertexIndices) == 0x10, "hkpConvexVerticesConnectivity layout");
static_assert(offsetof(hkpConvexVerticesConnectivity, numVerticesPerFace) == 0x20, "hkpConvexVerticesConnectivity layout");
