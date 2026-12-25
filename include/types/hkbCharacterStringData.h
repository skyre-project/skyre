// hkbCharacterStringData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c1c0), bases from its RTTI.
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

struct hkbCharacterStringData;

struct hkbCharacterStringData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterStringData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterStringData* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterStringData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterStringData_vtbl) == 0x18, "hkbCharacterStringData vtable");

struct hkbCharacterStringData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterStringData();           // slot 000

    // flat union member was: const hkbCharacterStringData_vtbl* vtbl;      // classhdr: vtable access

    clib::hkArrayOf<clib::hkStringPtr> deformableSkinNames; // 10
    clib::hkArrayOf<clib::hkStringPtr> rigidSkinNames; // 20
    clib::hkArrayOf<clib::hkStringPtr> animationNames; // 30
    clib::hkArrayOf<clib::hkStringPtr> animationFilenames; // 40
    clib::hkArrayOf<clib::hkStringPtr> characterPropertyNames; // 50
    clib::hkArrayOf<clib::hkStringPtr> retargetingSkeletonMapperFilenames; // 60
    clib::hkArrayOf<clib::hkStringPtr> lodNames; // 70
    clib::hkArrayOf<clib::hkStringPtr> mirroredSyncPointSubstringsA; // 80
    clib::hkArrayOf<clib::hkStringPtr> mirroredSyncPointSubstringsB; // 90
    clib::hkStringPtr name;                   // A0
    clib::hkStringPtr rigName;                // A8
    clib::hkStringPtr ragdollName;            // B0
    clib::hkStringPtr behaviorFilename;       // B8
};

static_assert(sizeof(hkbCharacterStringData) == 0xC0, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, memSizeAndFlags) == 0x08, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, referenceCount) == 0x0A, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, deformableSkinNames) == 0x10, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, rigidSkinNames) == 0x20, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, animationNames) == 0x30, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, animationFilenames) == 0x40, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, characterPropertyNames) == 0x50, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, retargetingSkeletonMapperFilenames) == 0x60, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, lodNames) == 0x70, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, mirroredSyncPointSubstringsA) == 0x80, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, mirroredSyncPointSubstringsB) == 0x90, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, name) == 0xA0, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, rigName) == 0xA8, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, ragdollName) == 0xB0, "hkbCharacterStringData layout");
static_assert(offsetof(hkbCharacterStringData, behaviorFilename) == 0xB8, "hkbCharacterStringData layout");
