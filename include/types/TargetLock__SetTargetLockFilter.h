// TargetLock::SetTargetLockFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TargetLock__SetTargetLockFilter.cpp;
// keep it in step with the class file.
// REAL BASES: ProcessLists__GetActorsFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ProcessLists__GetActorsFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ProcessLists__GetActorsFilter.h"

struct Actor;
struct TargetLock__SetTargetLockFilter;

struct TargetLock__SetTargetLockFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TargetLock__SetTargetLockFilter* self, unsigned int flags);
    /* 001 */ bool (*IsValid)(TargetLock__SetTargetLockFilter* self, Actor* actor);
};
static_assert(sizeof(TargetLock__SetTargetLockFilter_vtbl) == 0x10, "TargetLock__SetTargetLockFilter vtable");

struct TargetLock__SetTargetLockFilter : public ProcessLists__GetActorsFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TargetLock__SetTargetLockFilter();  // slot 000
    virtual bool IsValid(Actor* actor) override;        // slot 001  retail: sub_14076b0e0

    // flat union member was: const TargetLock__SetTargetLockFilter_vtbl* vtbl; // classhdr: vtable access

    void* unk08;                              // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* Destruct_140769580(char flags /* src: GUESS (medium) */); // sub_140769580
};

static_assert(sizeof(TargetLock__SetTargetLockFilter) == 0x10, "TargetLock__SetTargetLockFilter layout");
static_assert(offsetof(TargetLock__SetTargetLockFilter, unk08) == 0x08, "TargetLock__SetTargetLockFilter layout");
