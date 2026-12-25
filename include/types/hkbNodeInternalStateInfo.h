// hkbNodeInternalStateInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bd70), bases from its RTTI.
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
#include "types/hkbGeneratorSyncInfo.h"
#include "types/hkReferencedObject.h"

struct hkReferencedObject;
struct hkbNodeInternalStateInfo;

struct hkbNodeInternalStateInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbNodeInternalStateInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbNodeInternalStateInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbNodeInternalStateInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbNodeInternalStateInfo_vtbl) == 0x18, "hkbNodeInternalStateInfo vtable");

struct hkbNodeInternalStateInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbNodeInternalStateInfo();         // slot 000

    // flat union member was: const hkbNodeInternalStateInfo_vtbl* vtbl;    // classhdr: vtable access

    hkbGeneratorSyncInfo syncInfo;            // 10
    clib::hkStringPtr name;                   // 60
    hkReferencedObject* internalState;        // 68
    int16_t nodeId;                           // 70
    bool hasActivateBeenCalled;               // 72
    unsigned char _pad_73[0x5];
};

static_assert(sizeof(hkbNodeInternalStateInfo) == 0x78, "hkbNodeInternalStateInfo layout");
static_assert(offsetof(hkbNodeInternalStateInfo, memSizeAndFlags) == 0x08, "hkbNodeInternalStateInfo layout");
static_assert(offsetof(hkbNodeInternalStateInfo, referenceCount) == 0x0A, "hkbNodeInternalStateInfo layout");
static_assert(offsetof(hkbNodeInternalStateInfo, syncInfo) == 0x10, "hkbNodeInternalStateInfo layout");
static_assert(offsetof(hkbNodeInternalStateInfo, name) == 0x60, "hkbNodeInternalStateInfo layout");
static_assert(offsetof(hkbNodeInternalStateInfo, internalState) == 0x68, "hkbNodeInternalStateInfo layout");
static_assert(offsetof(hkbNodeInternalStateInfo, nodeId) == 0x70, "hkbNodeInternalStateInfo layout");
static_assert(offsetof(hkbNodeInternalStateInfo, hasActivateBeenCalled) == 0x72, "hkbNodeInternalStateInfo layout");
