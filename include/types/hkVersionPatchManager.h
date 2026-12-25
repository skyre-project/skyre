// hkVersionPatchManager -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkVersionPatchManager__PatchInfo;
struct hkVersionPatchManager;

struct hkVersionPatchManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkVersionPatchManager* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkVersionPatchManager* self);
    /* 002 */ void (*calcContentStatistics)(hkVersionPatchManager* self, void* collector, void* class_);
};
static_assert(sizeof(hkVersionPatchManager_vtbl) == 0x18, "hkVersionPatchManager vtable");

struct hkVersionPatchManager : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkVersionPatchManager();            // slot 000

    // flat union member was: const hkVersionPatchManager_vtbl* vtbl;       // classhdr: vtable access

    void* uidFromClassVersion;                // 10
    clib::hkArrayOf<hkVersionPatchManager__PatchInfo*> patchInfos; // 18
    clib::hkMapOf patchIndexFromUid;          // 28
};

static_assert(sizeof(hkVersionPatchManager) == 0x38, "hkVersionPatchManager layout");
static_assert(offsetof(hkVersionPatchManager, memSizeAndFlags) == 0x08, "hkVersionPatchManager layout");
static_assert(offsetof(hkVersionPatchManager, referenceCount) == 0x0A, "hkVersionPatchManager layout");
static_assert(offsetof(hkVersionPatchManager, uidFromClassVersion) == 0x10, "hkVersionPatchManager layout");
static_assert(offsetof(hkVersionPatchManager, patchInfos) == 0x18, "hkVersionPatchManager layout");
static_assert(offsetof(hkVersionPatchManager, patchIndexFromUid) == 0x28, "hkVersionPatchManager layout");
