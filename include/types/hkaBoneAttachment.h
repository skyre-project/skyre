// hkaBoneAttachment -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270490), bases from its RTTI.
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

struct hkaBoneAttachment;

struct hkaBoneAttachment_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaBoneAttachment* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaBoneAttachment* self);
    /* 002 */ void (*calcContentStatistics)(hkaBoneAttachment* self, void* collector, void* class_);
};
static_assert(sizeof(hkaBoneAttachment_vtbl) == 0x18, "hkaBoneAttachment vtable");

struct hkaBoneAttachment : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaBoneAttachment();                // slot 000

    // flat union member was: const hkaBoneAttachment_vtbl* vtbl;           // classhdr: vtable access

    clib::hkStringPtr originalSkeletonName;   // 10
    unsigned char _pad_18[0x8];
    clib::hkMatrix4f boneFromAttachment;      // 20
    clib::hkVariantOf* attachment;            // 60  // src: HAVOK_SDK (type)
    clib::hkStringPtr name;                   // 68
    int16_t boneIndex;                        // 70
    unsigned char _pad_72[0xE];
};

static_assert(sizeof(hkaBoneAttachment) == 0x80, "hkaBoneAttachment layout");
static_assert(offsetof(hkaBoneAttachment, memSizeAndFlags) == 0x08, "hkaBoneAttachment layout");
static_assert(offsetof(hkaBoneAttachment, referenceCount) == 0x0A, "hkaBoneAttachment layout");
static_assert(offsetof(hkaBoneAttachment, originalSkeletonName) == 0x10, "hkaBoneAttachment layout");
static_assert(offsetof(hkaBoneAttachment, boneFromAttachment) == 0x20, "hkaBoneAttachment layout");
static_assert(offsetof(hkaBoneAttachment, attachment) == 0x60, "hkaBoneAttachment layout");
static_assert(offsetof(hkaBoneAttachment, name) == 0x68, "hkaBoneAttachment layout");
static_assert(offsetof(hkaBoneAttachment, boneIndex) == 0x70, "hkaBoneAttachment layout");
