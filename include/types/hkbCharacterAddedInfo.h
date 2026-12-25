// hkbCharacterAddedInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1433393c0), bases from its RTTI.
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
struct hkbCharacterAddedInfo;

struct hkbCharacterAddedInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterAddedInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterAddedInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterAddedInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterAddedInfo_vtbl) == 0x18, "hkbCharacterAddedInfo vtable");

struct hkbCharacterAddedInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterAddedInfo();            // slot 000

    // flat union member was: const hkbCharacterAddedInfo_vtbl* vtbl;       // classhdr: vtable access

    uint64_t characterId;                     // 10
    clib::hkStringPtr instanceName;           // 18
    clib::hkStringPtr templateName;           // 20
    clib::hkStringPtr fullPathToProject;      // 28
    hkaSkeleton* skeleton;                    // 30
    unsigned char _pad_38[0x8];
    clib::hkQsTransformf worldFromModel;      // 40
    clib::hkArrayOf<clib::hkQsTransformf> poseModelSpace; // 70
};

static_assert(sizeof(hkbCharacterAddedInfo) == 0x80, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, memSizeAndFlags) == 0x08, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, referenceCount) == 0x0A, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, characterId) == 0x10, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, instanceName) == 0x18, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, templateName) == 0x20, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, fullPathToProject) == 0x28, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, skeleton) == 0x30, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, worldFromModel) == 0x40, "hkbCharacterAddedInfo layout");
static_assert(offsetof(hkbCharacterAddedInfo, poseModelSpace) == 0x70, "hkbCharacterAddedInfo layout");
