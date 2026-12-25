// hkTrackerTypeTreeCache -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkFreeList.h"
#include "types/hkReferencedObject.h"

struct hkTrackerTypeTreeNode;
struct hkTrackerTypeTreeCache;

struct hkTrackerTypeTreeCache_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerTypeTreeCache* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerTypeTreeCache* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerTypeTreeCache* self, void* collector, void* class_);
};
static_assert(sizeof(hkTrackerTypeTreeCache_vtbl) == 0x18, "hkTrackerTypeTreeCache vtable");

struct hkTrackerTypeTreeCache : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerTypeTreeCache();           // slot 000

    // flat union member was: const hkTrackerTypeTreeCache_vtbl* vtbl;      // classhdr: vtable access

    hkTrackerTypeTreeNode* builtInTypes[21];  // 10
    hkFreeList nodeFreeList;                  // B8
    unsigned char textMap[0x18];                       // 128
    unsigned char namedTypeMap[0x18];                  // 140
    unsigned char expressionTypeMap[0x18];             // 158
};

static_assert(sizeof(hkTrackerTypeTreeCache) == 0x170, "hkTrackerTypeTreeCache layout");
static_assert(offsetof(hkTrackerTypeTreeCache, memSizeAndFlags) == 0x08, "hkTrackerTypeTreeCache layout");
static_assert(offsetof(hkTrackerTypeTreeCache, referenceCount) == 0x0A, "hkTrackerTypeTreeCache layout");
static_assert(offsetof(hkTrackerTypeTreeCache, builtInTypes) == 0x10, "hkTrackerTypeTreeCache layout");
static_assert(offsetof(hkTrackerTypeTreeCache, nodeFreeList) == 0xB8, "hkTrackerTypeTreeCache layout");
static_assert(offsetof(hkTrackerTypeTreeCache, textMap) == 0x128, "hkTrackerTypeTreeCache layout");
static_assert(offsetof(hkTrackerTypeTreeCache, namedTypeMap) == 0x140, "hkTrackerTypeTreeCache layout");
static_assert(offsetof(hkTrackerTypeTreeCache, expressionTypeMap) == 0x158, "hkTrackerTypeTreeCache layout");
