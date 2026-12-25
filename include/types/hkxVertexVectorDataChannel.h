// hkxVertexVectorDataChannel -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432729f0), bases from its RTTI.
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

struct hkxVertexVectorDataChannel;

struct hkxVertexVectorDataChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxVertexVectorDataChannel* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxVertexVectorDataChannel* self);
    /* 002 */ void (*calcContentStatistics)(hkxVertexVectorDataChannel* self, void* collector, void* class_);
};
static_assert(sizeof(hkxVertexVectorDataChannel_vtbl) == 0x18, "hkxVertexVectorDataChannel vtable");

struct hkxVertexVectorDataChannel : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxVertexVectorDataChannel();       // slot 000

    // flat union member was: const hkxVertexVectorDataChannel_vtbl* vtbl;  // classhdr: vtable access

    clib::hkArrayOf<clib::hkVector4f> perVertexVectors; // 10
};

static_assert(sizeof(hkxVertexVectorDataChannel) == 0x20, "hkxVertexVectorDataChannel layout");
static_assert(offsetof(hkxVertexVectorDataChannel, memSizeAndFlags) == 0x08, "hkxVertexVectorDataChannel layout");
static_assert(offsetof(hkxVertexVectorDataChannel, referenceCount) == 0x0A, "hkxVertexVectorDataChannel layout");
static_assert(offsetof(hkxVertexVectorDataChannel, perVertexVectors) == 0x10, "hkxVertexVectorDataChannel layout");
