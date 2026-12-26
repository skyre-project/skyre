// ?A0x4076b7e2::ForwardingPackfileListerer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkTagfileWriter__AddDataObjectListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkTagfileWriter__AddDataObjectListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkTagfileWriter__AddDataObjectListener.h"

struct _A0x4076b7e2__ForwardingPackfileListerer;

struct _A0x4076b7e2__ForwardingPackfileListerer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x4076b7e2__ForwardingPackfileListerer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(_A0x4076b7e2__ForwardingPackfileListerer* self);
    /* 002 */ void (*calcContentStatistics)(_A0x4076b7e2__ForwardingPackfileListerer* self, void* collector, void* class_);
    /* 003 */ void* vf3;
};
static_assert(sizeof(_A0x4076b7e2__ForwardingPackfileListerer_vtbl) == 0x20, "_A0x4076b7e2__ForwardingPackfileListerer vtable");

struct _A0x4076b7e2__ForwardingPackfileListerer : public hkTagfileWriter__AddDataObjectListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x4076b7e2__ForwardingPackfileListerer(); // slot 000
    virtual void addDataObjectCallback() override;      // slot 003  retail: sub_140c2bef0

    // flat union member was: const _A0x4076b7e2__ForwardingPackfileListerer_vtbl* vtbl; // classhdr: vtable access

    void* forwardingCallback;                 // 10  // src: GUESS (confidence: medium) (may replace each data object before it is passed on)
    void* dataWorld;                          // 18  // src: GUESS (confidence: high) (data world that wraps the replacement object)
};

static_assert(sizeof(_A0x4076b7e2__ForwardingPackfileListerer) == 0x20, "_A0x4076b7e2__ForwardingPackfileListerer layout");
static_assert(offsetof(_A0x4076b7e2__ForwardingPackfileListerer, memSizeAndFlags) == 0x08, "_A0x4076b7e2__ForwardingPackfileListerer layout");
static_assert(offsetof(_A0x4076b7e2__ForwardingPackfileListerer, referenceCount) == 0x0A, "_A0x4076b7e2__ForwardingPackfileListerer layout");
static_assert(offsetof(_A0x4076b7e2__ForwardingPackfileListerer, forwardingCallback) == 0x10, "_A0x4076b7e2__ForwardingPackfileListerer layout");
static_assert(offsetof(_A0x4076b7e2__ForwardingPackfileListerer, dataWorld) == 0x18, "_A0x4076b7e2__ForwardingPackfileListerer layout");
