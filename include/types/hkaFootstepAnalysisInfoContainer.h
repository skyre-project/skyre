// hkaFootstepAnalysisInfoContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432703c0), bases from its RTTI.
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

struct hkaFootstepAnalysisInfo;
struct hkaFootstepAnalysisInfoContainer;

struct hkaFootstepAnalysisInfoContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaFootstepAnalysisInfoContainer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaFootstepAnalysisInfoContainer* self);
    /* 002 */ void (*calcContentStatistics)(hkaFootstepAnalysisInfoContainer* self, void* collector, void* class_);
};
static_assert(sizeof(hkaFootstepAnalysisInfoContainer_vtbl) == 0x18, "hkaFootstepAnalysisInfoContainer vtable");

struct hkaFootstepAnalysisInfoContainer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaFootstepAnalysisInfoContainer(); // slot 000

    // flat union member was: const hkaFootstepAnalysisInfoContainer_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkaFootstepAnalysisInfo*> previewInfo; // 10
};

static_assert(sizeof(hkaFootstepAnalysisInfoContainer) == 0x20, "hkaFootstepAnalysisInfoContainer layout");
static_assert(offsetof(hkaFootstepAnalysisInfoContainer, memSizeAndFlags) == 0x08, "hkaFootstepAnalysisInfoContainer layout");
static_assert(offsetof(hkaFootstepAnalysisInfoContainer, referenceCount) == 0x0A, "hkaFootstepAnalysisInfoContainer layout");
static_assert(offsetof(hkaFootstepAnalysisInfoContainer, previewInfo) == 0x10, "hkaFootstepAnalysisInfoContainer layout");
