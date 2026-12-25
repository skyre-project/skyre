// hkbBehaviorClient -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkRemoteObjectClientSideListener at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkRemoteObjectClientSideListener=10
// inherit.py: was __vftable_hkRemoteObjectClientSideListener_ -> the vtable pointer of base hkRemoteObjectClientSideListener at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkRemoteObjectClientSideListener.h"

struct hkbBehaviorClient;

struct hkbBehaviorClient_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorClient* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorClient* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorClient* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorClient_vtbl) == 0x18, "hkbBehaviorClient vtable");

struct hkbBehaviorClient : public hkReferencedObject, public hkRemoteObjectClientSideListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorClient();                // slot 000

    // flat union member was: const hkbBehaviorClient_vtbl* vtbl;           // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void* FindElemByKeyAtOffset70(void* key__p); // sub_141104fb0
    SKD_METHOD void receiveObjectCallback_141105490(void* object__p, void* klass); // sub_141105490
};

static_assert(sizeof(hkbBehaviorClient) == 0x20, "hkbBehaviorClient layout");
static_assert(offsetof(hkbBehaviorClient, memSizeAndFlags) == 0x08, "hkbBehaviorClient layout");
static_assert(offsetof(hkbBehaviorClient, referenceCount) == 0x0A, "hkbBehaviorClient layout");
// inherit.py: base hkRemoteObjectClientSideListener at 0x10 (was offsetof(hkbBehaviorClient, __vftable_hkRemoteObjectClientSideListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkbBehaviorClient, sendFunc) == 0x18, "hkbBehaviorClient layout");
