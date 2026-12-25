// hkpSuspendInactiveAgentsUtil -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpIslandActivationListener at 10, hkpWorldDeletionListener at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpIslandActivationListener=10, hkpWorldDeletionListener=18
// inherit.py: was __vftable_hkpIslandActivationListener_ -> the vtable pointer of base hkpIslandActivationListener at 10
// inherit.py: was __vftable_hkpWorldDeletionListener_ -> the vtable pointer of base hkpWorldDeletionListener at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpIslandActivationListener.h"
#include "types/hkpWorldDeletionListener.h"

struct hkpWorld;
struct hkpSuspendInactiveAgentsUtil;

struct hkpSuspendInactiveAgentsUtil_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSuspendInactiveAgentsUtil* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSuspendInactiveAgentsUtil* self);
    /* 002 */ void (*calcContentStatistics)(hkpSuspendInactiveAgentsUtil* self, void* collector, void* class_);
};
static_assert(sizeof(hkpSuspendInactiveAgentsUtil_vtbl) == 0x18, "hkpSuspendInactiveAgentsUtil vtable");

struct hkpSuspendInactiveAgentsUtil : public hkReferencedObject, public hkpIslandActivationListener, public hkpWorldDeletionListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSuspendInactiveAgentsUtil();     // slot 000

    // flat union member was: const hkpSuspendInactiveAgentsUtil_vtbl* vtbl; // classhdr: vtable access

    hkpWorld* world;                          // 20
    int32_t mode;                             // 28
    int32_t initContactsMode;                 // 2C
};

static_assert(sizeof(hkpSuspendInactiveAgentsUtil) == 0x30, "hkpSuspendInactiveAgentsUtil layout");
static_assert(offsetof(hkpSuspendInactiveAgentsUtil, memSizeAndFlags) == 0x08, "hkpSuspendInactiveAgentsUtil layout");
static_assert(offsetof(hkpSuspendInactiveAgentsUtil, referenceCount) == 0x0A, "hkpSuspendInactiveAgentsUtil layout");
// inherit.py: base hkpIslandActivationListener at 0x10 (was offsetof(hkpSuspendInactiveAgentsUtil, __vftable_hkpIslandActivationListener_); `inherit.py verify` checks it)
// inherit.py: base hkpWorldDeletionListener at 0x18 (was offsetof(hkpSuspendInactiveAgentsUtil, __vftable_hkpWorldDeletionListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpSuspendInactiveAgentsUtil, world) == 0x20, "hkpSuspendInactiveAgentsUtil layout");
static_assert(offsetof(hkpSuspendInactiveAgentsUtil, mode) == 0x28, "hkpSuspendInactiveAgentsUtil layout");
static_assert(offsetof(hkpSuspendInactiveAgentsUtil, initContactsMode) == 0x2C, "hkpSuspendInactiveAgentsUtil layout");
