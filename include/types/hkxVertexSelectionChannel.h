// hkxVertexSelectionChannel -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272970), bases from its RTTI.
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

struct hkxVertexSelectionChannel;

struct hkxVertexSelectionChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxVertexSelectionChannel* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxVertexSelectionChannel* self);
    /* 002 */ void (*calcContentStatistics)(hkxVertexSelectionChannel* self, void* collector, void* class_);
};
static_assert(sizeof(hkxVertexSelectionChannel_vtbl) == 0x18, "hkxVertexSelectionChannel vtable");

struct hkxVertexSelectionChannel : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxVertexSelectionChannel();        // slot 000

    // flat union member was: const hkxVertexSelectionChannel_vtbl* vtbl;   // classhdr: vtable access

    clib::hkArrayOf<int32_t> selectedVertices; // 10
};

static_assert(sizeof(hkxVertexSelectionChannel) == 0x20, "hkxVertexSelectionChannel layout");
static_assert(offsetof(hkxVertexSelectionChannel, memSizeAndFlags) == 0x08, "hkxVertexSelectionChannel layout");
static_assert(offsetof(hkxVertexSelectionChannel, referenceCount) == 0x0A, "hkxVertexSelectionChannel layout");
static_assert(offsetof(hkxVertexSelectionChannel, selectedVertices) == 0x10, "hkxVertexSelectionChannel layout");
