// ?A0xfa78e63f::SynchronizedClipNameVisitor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0xfa78e63f__SynchronizedClipNameVisitor;

struct _A0xfa78e63f__SynchronizedClipNameVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(_A0xfa78e63f__SynchronizedClipNameVisitor_vtbl) == 0x10, "_A0xfa78e63f__SynchronizedClipNameVisitor vtable");

struct _A0xfa78e63f__SynchronizedClipNameVisitor : public BSAnimGraphVisit__BShkbVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfa78e63f__SynchronizedClipNameVisitor(); // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_140bdc370

    // flat union member was: const _A0xfa78e63f__SynchronizedClipNameVisitor_vtbl* vtbl; // classhdr: vtable access

    uint32_t traversalFlags;                  // 10  std::uint32_t  // src: GUESS (confidence: medium) (bit 0 selects walking the active node array directly)
    unsigned char _pad_14[0x4];
    void* clipNames;                          // 18  // src: GUESS (confidence: high) (set that receives the name of each matching clip)
};

static_assert(sizeof(_A0xfa78e63f__SynchronizedClipNameVisitor) == 0x20, "_A0xfa78e63f__SynchronizedClipNameVisitor layout");
static_assert(offsetof(_A0xfa78e63f__SynchronizedClipNameVisitor, character) == 0x08, "_A0xfa78e63f__SynchronizedClipNameVisitor layout");
static_assert(offsetof(_A0xfa78e63f__SynchronizedClipNameVisitor, traversalFlags) == 0x10, "_A0xfa78e63f__SynchronizedClipNameVisitor layout");
static_assert(offsetof(_A0xfa78e63f__SynchronizedClipNameVisitor, clipNames) == 0x18, "_A0xfa78e63f__SynchronizedClipNameVisitor layout");
