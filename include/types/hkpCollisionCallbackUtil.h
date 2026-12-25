// hkpCollisionCallbackUtil -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpWorldExtension at 00, hkpConstraintListener at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpWorldExtension=0, hkpConstraintListener=20
// inherit.py: was __vftable_hkpConstraintListener_ -> the vtable pointer of base hkpConstraintListener at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpEndOfStepCallbackUtil.h"
#include "types/hkpWorldExtension.h"
#include "types/hkpConstraintListener.h"

struct hkpWorld;
struct hkpCollisionCallbackUtil;

struct hkpCollisionCallbackUtil_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCollisionCallbackUtil* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCollisionCallbackUtil* self);
    /* 002 */ void (*calcContentStatistics)(hkpCollisionCallbackUtil* self, void* collector, void* class_);
    /* 003 */ void (*performAttachments)(hkpCollisionCallbackUtil* self, hkpWorld* world);
    /* 004 */ void (*performDetachments)(hkpCollisionCallbackUtil* self, hkpWorld* world);
};
static_assert(sizeof(hkpCollisionCallbackUtil_vtbl) == 0x28, "hkpCollisionCallbackUtil vtable");

struct hkpCollisionCallbackUtil : public hkpWorldExtension, public hkpConstraintListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCollisionCallbackUtil();         // slot 000
    virtual void performAttachments(hkpWorld* world) override; // slot 003  retail: sub_140b81ea0
    virtual void performDetachments(hkpWorld* world) override; // slot 004  retail: sub_140b81f00

    // flat union member was: const hkpCollisionCallbackUtil_vtbl* vtbl;    // classhdr: vtable access

    hkpEndOfStepCallbackUtil endOfStepCallbackUtil; // 28
};

static_assert(sizeof(hkpCollisionCallbackUtil) == 0x78, "hkpCollisionCallbackUtil layout");
static_assert(offsetof(hkpCollisionCallbackUtil, memSizeAndFlags) == 0x08, "hkpCollisionCallbackUtil layout");
static_assert(offsetof(hkpCollisionCallbackUtil, referenceCount) == 0x0A, "hkpCollisionCallbackUtil layout");
static_assert(offsetof(hkpCollisionCallbackUtil, world) == 0x10, "hkpCollisionCallbackUtil layout");
static_assert(offsetof(hkpCollisionCallbackUtil, id) == 0x18, "hkpCollisionCallbackUtil layout");
static_assert(offsetof(hkpCollisionCallbackUtil, attachmentCount) == 0x1C, "hkpCollisionCallbackUtil layout");
// inherit.py: base hkpConstraintListener at 0x20 (was offsetof(hkpCollisionCallbackUtil, __vftable_hkpConstraintListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpCollisionCallbackUtil, endOfStepCallbackUtil) == 0x28, "hkpCollisionCallbackUtil layout");
