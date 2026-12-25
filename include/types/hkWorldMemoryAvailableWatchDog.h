// hkWorldMemoryAvailableWatchDog -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264f70), bases from its RTTI.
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

struct hkpWorld;
struct hkWorldMemoryAvailableWatchDog;

struct hkWorldMemoryAvailableWatchDog_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkWorldMemoryAvailableWatchDog* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkWorldMemoryAvailableWatchDog* self);
    /* 002 */ void (*calcContentStatistics)(hkWorldMemoryAvailableWatchDog* self, void* collector, void* class_);
    /* 003 */ int32_t (*getAmountOfFreeHeapMemoryRequested)(hkWorldMemoryAvailableWatchDog* self);
    /* 004 */ void (*freeHeapMemoryTillRequestedAmountIsAvailable)(hkWorldMemoryAvailableWatchDog* self, hkpWorld* world);
    /* 005 */ void (*reduceConstraintsInIsland)(hkWorldMemoryAvailableWatchDog* self, void* info, int32_t numIterations);
};
static_assert(sizeof(hkWorldMemoryAvailableWatchDog_vtbl) == 0x30, "hkWorldMemoryAvailableWatchDog vtable");

struct hkWorldMemoryAvailableWatchDog : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkWorldMemoryAvailableWatchDog();   // slot 000
    virtual int32_t getAmountOfFreeHeapMemoryRequested(); // slot 003
    virtual void freeHeapMemoryTillRequestedAmountIsAvailable(hkpWorld* world); // slot 004
    virtual void reduceConstraintsInIsland(void* info, int32_t numIterations); // slot 005

    // flat union member was: const hkWorldMemoryAvailableWatchDog_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkWorldMemoryAvailableWatchDog) == 0x10, "hkWorldMemoryAvailableWatchDog layout");
static_assert(offsetof(hkWorldMemoryAvailableWatchDog, memSizeAndFlags) == 0x08, "hkWorldMemoryAvailableWatchDog layout");
static_assert(offsetof(hkWorldMemoryAvailableWatchDog, referenceCount) == 0x0A, "hkWorldMemoryAvailableWatchDog layout");
