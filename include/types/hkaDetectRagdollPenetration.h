// hkaDetectRagdollPenetration -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
#include "types/hkaDetectRagdollPenetration__Setup.h"
#include "types/hkReferencedObject.h"

struct hkaDetectRagdollPenetration;

struct hkaDetectRagdollPenetration_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaDetectRagdollPenetration* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaDetectRagdollPenetration* self);
    /* 002 */ void (*calcContentStatistics)(hkaDetectRagdollPenetration* self, void* collector, void* class_);
};
static_assert(sizeof(hkaDetectRagdollPenetration_vtbl) == 0x18, "hkaDetectRagdollPenetration vtable");

struct hkaDetectRagdollPenetration : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaDetectRagdollPenetration();      // slot 000

    // flat union member was: const hkaDetectRagdollPenetration_vtbl* vtbl; // classhdr: vtable access

    hkaDetectRagdollPenetration__Setup setup; // 10
    int32_t numBones;                         // 28
    unsigned char _pad_2C[0x4];
    clib::hkArrayOf<void> boneStates;         // 30
    bool ragdollIsOut;                        // 40
    unsigned char _pad_41[0x7];
};

static_assert(sizeof(hkaDetectRagdollPenetration) == 0x48, "hkaDetectRagdollPenetration layout");
static_assert(offsetof(hkaDetectRagdollPenetration, memSizeAndFlags) == 0x08, "hkaDetectRagdollPenetration layout");
static_assert(offsetof(hkaDetectRagdollPenetration, referenceCount) == 0x0A, "hkaDetectRagdollPenetration layout");
static_assert(offsetof(hkaDetectRagdollPenetration, setup) == 0x10, "hkaDetectRagdollPenetration layout");
static_assert(offsetof(hkaDetectRagdollPenetration, numBones) == 0x28, "hkaDetectRagdollPenetration layout");
static_assert(offsetof(hkaDetectRagdollPenetration, boneStates) == 0x30, "hkaDetectRagdollPenetration layout");
static_assert(offsetof(hkaDetectRagdollPenetration, ragdollIsOut) == 0x40, "hkaDetectRagdollPenetration layout");
