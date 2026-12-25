// hkbFootIkDriverInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c4b0), bases from its RTTI.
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

struct hkbFootIkDriverInfoLeg;
struct hkbFootIkDriverInfo;

struct hkbFootIkDriverInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbFootIkDriverInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbFootIkDriverInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbFootIkDriverInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbFootIkDriverInfo_vtbl) == 0x18, "hkbFootIkDriverInfo vtable");

struct hkbFootIkDriverInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbFootIkDriverInfo();              // slot 000

    // flat union member was: const hkbFootIkDriverInfo_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<hkbFootIkDriverInfoLeg> legs; // 10
    float raycastDistanceUp;                  // 20
    float raycastDistanceDown;                // 24
    float originalGroundHeightMS;             // 28
    float verticalOffset;                     // 2C
    uint32_t collisionFilterInfo;             // 30
    float forwardAlignFraction;               // 34
    float sidewaysAlignFraction;              // 38
    float sidewaysSampleWidth;                // 3C
    bool lockFeetWhenPlanted;                 // 40
    bool useCharacterUpVector;                // 41
    bool isQuadrupedNarrow;                   // 42
    unsigned char _pad_43[0x5];
};

static_assert(sizeof(hkbFootIkDriverInfo) == 0x48, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, memSizeAndFlags) == 0x08, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, referenceCount) == 0x0A, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, legs) == 0x10, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, raycastDistanceUp) == 0x20, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, raycastDistanceDown) == 0x24, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, originalGroundHeightMS) == 0x28, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, verticalOffset) == 0x2C, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, collisionFilterInfo) == 0x30, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, forwardAlignFraction) == 0x34, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, sidewaysAlignFraction) == 0x38, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, sidewaysSampleWidth) == 0x3C, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, lockFeetWhenPlanted) == 0x40, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, useCharacterUpVector) == 0x41, "hkbFootIkDriverInfo layout");
static_assert(offsetof(hkbFootIkDriverInfo, isQuadrupedNarrow) == 0x42, "hkbFootIkDriverInfo layout");
