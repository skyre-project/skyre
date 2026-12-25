// hkxVertexFloatDataChannel -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272870), bases from its RTTI.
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

struct hkxVertexFloatDataChannel;

struct hkxVertexFloatDataChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxVertexFloatDataChannel* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxVertexFloatDataChannel* self);
    /* 002 */ void (*calcContentStatistics)(hkxVertexFloatDataChannel* self, void* collector, void* class_);
};
static_assert(sizeof(hkxVertexFloatDataChannel_vtbl) == 0x18, "hkxVertexFloatDataChannel vtable");

struct hkxVertexFloatDataChannel : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxVertexFloatDataChannel();        // slot 000

    // flat union member was: const hkxVertexFloatDataChannel_vtbl* vtbl;   // classhdr: vtable access

    clib::hkArrayOf<float> perVertexFloats;   // 10
    uint8_t dimensions;                       // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkxVertexFloatDataChannel) == 0x28, "hkxVertexFloatDataChannel layout");
static_assert(offsetof(hkxVertexFloatDataChannel, memSizeAndFlags) == 0x08, "hkxVertexFloatDataChannel layout");
static_assert(offsetof(hkxVertexFloatDataChannel, referenceCount) == 0x0A, "hkxVertexFloatDataChannel layout");
static_assert(offsetof(hkxVertexFloatDataChannel, perVertexFloats) == 0x10, "hkxVertexFloatDataChannel layout");
static_assert(offsetof(hkxVertexFloatDataChannel, dimensions) == 0x20, "hkxVertexFloatDataChannel layout");
