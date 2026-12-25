// hkxVertexIntDataChannel -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432728f0), bases from its RTTI.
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

struct hkxVertexIntDataChannel;

struct hkxVertexIntDataChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxVertexIntDataChannel* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxVertexIntDataChannel* self);
    /* 002 */ void (*calcContentStatistics)(hkxVertexIntDataChannel* self, void* collector, void* class_);
};
static_assert(sizeof(hkxVertexIntDataChannel_vtbl) == 0x18, "hkxVertexIntDataChannel vtable");

struct hkxVertexIntDataChannel : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxVertexIntDataChannel();          // slot 000

    // flat union member was: const hkxVertexIntDataChannel_vtbl* vtbl;     // classhdr: vtable access

    clib::hkArrayOf<int32_t> perVertexInts;   // 10
};

static_assert(sizeof(hkxVertexIntDataChannel) == 0x20, "hkxVertexIntDataChannel layout");
static_assert(offsetof(hkxVertexIntDataChannel, memSizeAndFlags) == 0x08, "hkxVertexIntDataChannel layout");
static_assert(offsetof(hkxVertexIntDataChannel, referenceCount) == 0x0A, "hkxVertexIntDataChannel layout");
static_assert(offsetof(hkxVertexIntDataChannel, perVertexInts) == 0x10, "hkxVertexIntDataChannel layout");
