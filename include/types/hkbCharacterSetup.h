// hkbCharacterSetup -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c140), bases from its RTTI.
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

struct hkaSkeleton;
struct hkaSkeletonMapper;
struct hkbAnimationBindingSet;
struct hkbCharacterData;
struct hkbSymbolIdMap;
struct hkbCharacterSetup;

struct hkbCharacterSetup_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterSetup* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterSetup* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterSetup* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterSetup_vtbl) == 0x18, "hkbCharacterSetup vtable");

struct hkbCharacterSetup : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterSetup();                // slot 000

    // flat union member was: const hkbCharacterSetup_vtbl* vtbl;           // classhdr: vtable access

    clib::hkArrayOf<hkaSkeletonMapper*> retargetingSkeletonMappers; // 10
    hkaSkeleton* animationSkeleton;           // 20
    hkaSkeletonMapper* ragdollToAnimationSkeletonMapper; // 28
    hkaSkeletonMapper* animationToRagdollSkeletonMapper; // 30
    hkbAnimationBindingSet* animationBindingSet; // 38  // src: COMMONLIB (type)
    hkbCharacterData* data;                   // 40
    void* mirroredSkeleton;                   // 48
    hkbSymbolIdMap* characterPropertyIdMap;   // 50  // src: COMMONLIB (type)
};

static_assert(sizeof(hkbCharacterSetup) == 0x58, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, memSizeAndFlags) == 0x08, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, referenceCount) == 0x0A, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, retargetingSkeletonMappers) == 0x10, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, ragdollToAnimationSkeletonMapper) == 0x28, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, animationToRagdollSkeletonMapper) == 0x30, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, animationBindingSet) == 0x38, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, data) == 0x40, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, mirroredSkeleton) == 0x48, "hkbCharacterSetup layout");
static_assert(offsetof(hkbCharacterSetup, characterPropertyIdMap) == 0x50, "hkbCharacterSetup layout");
