// ?A0x6a635d9d::SynchronizedClipGenVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSAnimGraphVisit__BShkbVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAnimGraphVisit__BShkbVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAnimGraphVisit__BShkbVisitor.h"

struct _A0x6a635d9d__SynchronizedClipGenVisitor;

struct _A0x6a635d9d__SynchronizedClipGenVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(_A0x6a635d9d__SynchronizedClipGenVisitor_vtbl) == 0x10, "_A0x6a635d9d__SynchronizedClipGenVisitor vtable");

struct _A0x6a635d9d__SynchronizedClipGenVisitor : public BSAnimGraphVisit__BShkbVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x6a635d9d__SynchronizedClipGenVisitor(); // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_140552120

    // flat union member was: const _A0x6a635d9d__SynchronizedClipGenVisitor_vtbl* vtbl; // classhdr: vtable access

    uint32_t traversalFlags;                  // 10  std::uint32_t  // src: GUESS (confidence: high) (passed to the graph traverser; bit 0 walks the active nodes only)
    unsigned char _pad_14[0x4];
    void* clonedClip;                         // 18  // src: GUESS (confidence: high) (receives the node clone of the matching clip and stops the visit)
    clib::BSFixedString unk20;                // 20  BSFixedString
};

static_assert(sizeof(_A0x6a635d9d__SynchronizedClipGenVisitor) == 0x28, "_A0x6a635d9d__SynchronizedClipGenVisitor layout");
static_assert(offsetof(_A0x6a635d9d__SynchronizedClipGenVisitor, character) == 0x08, "_A0x6a635d9d__SynchronizedClipGenVisitor layout");
static_assert(offsetof(_A0x6a635d9d__SynchronizedClipGenVisitor, traversalFlags) == 0x10, "_A0x6a635d9d__SynchronizedClipGenVisitor layout");
static_assert(offsetof(_A0x6a635d9d__SynchronizedClipGenVisitor, clonedClip) == 0x18, "_A0x6a635d9d__SynchronizedClipGenVisitor layout");
static_assert(offsetof(_A0x6a635d9d__SynchronizedClipGenVisitor, unk20) == 0x20, "_A0x6a635d9d__SynchronizedClipGenVisitor layout");
