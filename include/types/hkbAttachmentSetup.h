// hkbAttachmentSetup -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bba0), bases from its RTTI.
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

struct hkbAttachmentSetup;

struct hkbAttachmentSetup_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAttachmentSetup* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAttachmentSetup* self);
    /* 002 */ void (*calcContentStatistics)(hkbAttachmentSetup* self, void* collector, void* class_);
};
static_assert(sizeof(hkbAttachmentSetup_vtbl) == 0x18, "hkbAttachmentSetup vtable");

struct hkbAttachmentSetup : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAttachmentSetup();               // slot 000

    // flat union member was: const hkbAttachmentSetup_vtbl* vtbl;          // classhdr: vtable access

    float blendInTime;                        // 10
    float moveAttacherFraction;               // 14
    float gain;                               // 18
    float extrapolationTimeStep;              // 1C
    float fixUpGain;                          // 20
    float maxLinearDistance;                  // 24
    float maxAngularDistance;                 // 28
    int8_t attachmentType;                    // 2C
    unsigned char _pad_2D[0x3];
};

static_assert(sizeof(hkbAttachmentSetup) == 0x30, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, memSizeAndFlags) == 0x08, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, referenceCount) == 0x0A, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, blendInTime) == 0x10, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, moveAttacherFraction) == 0x14, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, gain) == 0x18, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, extrapolationTimeStep) == 0x1C, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, fixUpGain) == 0x20, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, maxLinearDistance) == 0x24, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, maxAngularDistance) == 0x28, "hkbAttachmentSetup layout");
static_assert(offsetof(hkbAttachmentSetup, attachmentType) == 0x2C, "hkbAttachmentSetup layout");
