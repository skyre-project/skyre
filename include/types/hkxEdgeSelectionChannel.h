// hkxEdgeSelectionChannel -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272770), bases from its RTTI.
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

struct hkxEdgeSelectionChannel;

struct hkxEdgeSelectionChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxEdgeSelectionChannel* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxEdgeSelectionChannel* self);
    /* 002 */ void (*calcContentStatistics)(hkxEdgeSelectionChannel* self, void* collector, void* class_);
};
static_assert(sizeof(hkxEdgeSelectionChannel_vtbl) == 0x18, "hkxEdgeSelectionChannel vtable");

struct hkxEdgeSelectionChannel : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxEdgeSelectionChannel();          // slot 000

    // flat union member was: const hkxEdgeSelectionChannel_vtbl* vtbl;     // classhdr: vtable access

    clib::hkArrayOf<int32_t> selectedEdges;   // 10
};

static_assert(sizeof(hkxEdgeSelectionChannel) == 0x20, "hkxEdgeSelectionChannel layout");
static_assert(offsetof(hkxEdgeSelectionChannel, memSizeAndFlags) == 0x08, "hkxEdgeSelectionChannel layout");
static_assert(offsetof(hkxEdgeSelectionChannel, referenceCount) == 0x0A, "hkxEdgeSelectionChannel layout");
static_assert(offsetof(hkxEdgeSelectionChannel, selectedEdges) == 0x10, "hkxEdgeSelectionChannel layout");
