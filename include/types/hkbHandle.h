// hkbHandle -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260840), bases from its RTTI.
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

struct hkLocalFrame;
struct hkbCharacter;
struct hkpRigidBody;
struct hkbHandle;

struct hkbHandle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbHandle* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbHandle* self);
    /* 002 */ void (*calcContentStatistics)(hkbHandle* self, void* collector, void* class_);
};
static_assert(sizeof(hkbHandle_vtbl) == 0x18, "hkbHandle vtable");

struct hkbHandle : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbHandle();                        // slot 000

    // flat union member was: const hkbHandle_vtbl* vtbl;                   // classhdr: vtable access

    hkLocalFrame* frame;                      // 10
    hkpRigidBody* rigidBody;                  // 18
    hkbCharacter* character;                  // 20
    int16_t animationBoneIndex;               // 28
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(hkbHandle) == 0x30, "hkbHandle layout");
static_assert(offsetof(hkbHandle, memSizeAndFlags) == 0x08, "hkbHandle layout");
static_assert(offsetof(hkbHandle, referenceCount) == 0x0A, "hkbHandle layout");
static_assert(offsetof(hkbHandle, frame) == 0x10, "hkbHandle layout");
static_assert(offsetof(hkbHandle, rigidBody) == 0x18, "hkbHandle layout");
static_assert(offsetof(hkbHandle, character) == 0x20, "hkbHandle layout");
static_assert(offsetof(hkbHandle, animationBoneIndex) == 0x28, "hkbHandle layout");
