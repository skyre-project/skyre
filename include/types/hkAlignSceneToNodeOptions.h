// hkAlignSceneToNodeOptions -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271ac0), bases from its RTTI.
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

struct hkAlignSceneToNodeOptions;

struct hkAlignSceneToNodeOptions_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkAlignSceneToNodeOptions* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkAlignSceneToNodeOptions* self);
    /* 002 */ void (*calcContentStatistics)(hkAlignSceneToNodeOptions* self, void* collector, void* class_);
};
static_assert(sizeof(hkAlignSceneToNodeOptions_vtbl) == 0x18, "hkAlignSceneToNodeOptions vtable");

struct hkAlignSceneToNodeOptions : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkAlignSceneToNodeOptions();        // slot 000

    // flat union member was: const hkAlignSceneToNodeOptions_vtbl* vtbl;   // classhdr: vtable access

    bool invert;                              // 10
    bool transformPositionX;                  // 11
    bool transformPositionY;                  // 12
    bool transformPositionZ;                  // 13
    bool transformRotation;                   // 14
    bool transformScale;                      // 15
    bool transformSkew;                       // 16
    unsigned char _pad_17[0x1];
    int32_t keyframe;                         // 18
    unsigned char _pad_1C[0x4];
    clib::hkStringPtr nodeName;               // 20
};

static_assert(sizeof(hkAlignSceneToNodeOptions) == 0x28, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, memSizeAndFlags) == 0x08, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, referenceCount) == 0x0A, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, invert) == 0x10, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, transformPositionX) == 0x11, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, transformPositionY) == 0x12, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, transformPositionZ) == 0x13, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, transformRotation) == 0x14, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, transformScale) == 0x15, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, transformSkew) == 0x16, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, keyframe) == 0x18, "hkAlignSceneToNodeOptions layout");
static_assert(offsetof(hkAlignSceneToNodeOptions, nodeName) == 0x20, "hkAlignSceneToNodeOptions layout");
