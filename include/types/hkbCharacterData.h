// hkbCharacterData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c0c0), bases from its RTTI.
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
#include "types/hkbCharacterDataCharacterControllerInfo.h"
#include "types/hkReferencedObject.h"

struct hkbCharacterStringData;
struct hkbFootIkDriverInfo;
struct hkbHandIkDriverInfo;
struct hkbMirroredSkeletonInfo;
struct hkbVariableInfo;
struct hkbVariableValueSet;
struct hkbCharacterData;

struct hkbCharacterData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterData* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterData_vtbl) == 0x18, "hkbCharacterData vtable");

struct hkbCharacterData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterData();                 // slot 000

    // flat union member was: const hkbCharacterData_vtbl* vtbl;            // classhdr: vtable access

    hkbCharacterDataCharacterControllerInfo characterControllerInfo; // 10
    unsigned char _pad_28[0x8];
    clib::hkVector4f modelUpMS;               // 30
    clib::hkVector4f modelForwardMS;          // 40
    clib::hkVector4f modelRightMS;            // 50
    clib::hkArrayOf<hkbVariableInfo> characterPropertyInfos; // 60
    clib::hkArrayOf<int32_t> numBonesPerLod;  // 70
    hkbVariableValueSet* characterPropertyValues; // 80
    hkbFootIkDriverInfo* footIkDriverInfo;    // 88
    hkbHandIkDriverInfo* handIkDriverInfo;    // 90
    hkbCharacterStringData* stringData;       // 98
    hkbMirroredSkeletonInfo* mirroredSkeletonInfo; // A0
    float scale;                              // A8
    int16_t numHands;                         // AC
    int16_t numFloatSlots;                    // AE
};

static_assert(sizeof(hkbCharacterData) == 0xB0, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, memSizeAndFlags) == 0x08, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, referenceCount) == 0x0A, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, characterControllerInfo) == 0x10, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, modelUpMS) == 0x30, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, modelForwardMS) == 0x40, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, modelRightMS) == 0x50, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, characterPropertyInfos) == 0x60, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, numBonesPerLod) == 0x70, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, characterPropertyValues) == 0x80, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, footIkDriverInfo) == 0x88, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, handIkDriverInfo) == 0x90, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, stringData) == 0x98, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, mirroredSkeletonInfo) == 0xA0, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, scale) == 0xA8, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, numHands) == 0xAC, "hkbCharacterData layout");
static_assert(offsetof(hkbCharacterData, numFloatSlots) == 0xAE, "hkbCharacterData layout");
