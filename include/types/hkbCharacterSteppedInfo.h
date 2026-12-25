// hkbCharacterSteppedInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1433394c0), bases from its RTTI.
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

struct hkbCharacterSteppedInfo;

struct hkbCharacterSteppedInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterSteppedInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterSteppedInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterSteppedInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterSteppedInfo_vtbl) == 0x18, "hkbCharacterSteppedInfo vtable");

struct hkbCharacterSteppedInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterSteppedInfo();          // slot 000

    // flat union member was: const hkbCharacterSteppedInfo_vtbl* vtbl;     // classhdr: vtable access

    uint64_t characterId;                     // 10
    float deltaTime;                          // 18
    unsigned char _pad_1C[0x4];
    clib::hkQsTransformf worldFromModel;      // 20
    clib::hkArrayOf<clib::hkQsTransformf> poseModelSpace; // 50
    clib::hkArrayOf<clib::hkQsTransformf> rigidAttachmentTransforms; // 60
};

static_assert(sizeof(hkbCharacterSteppedInfo) == 0x70, "hkbCharacterSteppedInfo layout");
static_assert(offsetof(hkbCharacterSteppedInfo, memSizeAndFlags) == 0x08, "hkbCharacterSteppedInfo layout");
static_assert(offsetof(hkbCharacterSteppedInfo, referenceCount) == 0x0A, "hkbCharacterSteppedInfo layout");
static_assert(offsetof(hkbCharacterSteppedInfo, characterId) == 0x10, "hkbCharacterSteppedInfo layout");
static_assert(offsetof(hkbCharacterSteppedInfo, deltaTime) == 0x18, "hkbCharacterSteppedInfo layout");
static_assert(offsetof(hkbCharacterSteppedInfo, worldFromModel) == 0x20, "hkbCharacterSteppedInfo layout");
static_assert(offsetof(hkbCharacterSteppedInfo, poseModelSpace) == 0x50, "hkbCharacterSteppedInfo layout");
static_assert(offsetof(hkbCharacterSteppedInfo, rigidAttachmentTransforms) == 0x60, "hkbCharacterSteppedInfo layout");
