// hkpDefaultWorldMemoryWatchDog -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264ef0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkWorldMemoryAvailableWatchDog at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkWorldMemoryAvailableWatchDog=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkWorldMemoryAvailableWatchDog.h"

struct hkpWorld;
struct hkpDefaultWorldMemoryWatchDog;

struct hkpDefaultWorldMemoryWatchDog_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDefaultWorldMemoryWatchDog* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDefaultWorldMemoryWatchDog* self);
    /* 002 */ void (*calcContentStatistics)(hkpDefaultWorldMemoryWatchDog* self, void* collector, void* class_);
    /* 003 */ int32_t (*getAmountOfFreeHeapMemoryRequested)(hkpDefaultWorldMemoryWatchDog* self);
    /* 004 */ void (*freeHeapMemoryTillRequestedAmountIsAvailable)(hkpDefaultWorldMemoryWatchDog* self, hkpWorld* world);
    /* 005 */ void (*reduceConstraintsInIsland)(hkpDefaultWorldMemoryWatchDog* self, void* info, int32_t numIterations);
};
static_assert(sizeof(hkpDefaultWorldMemoryWatchDog_vtbl) == 0x30, "hkpDefaultWorldMemoryWatchDog vtable");

struct hkpDefaultWorldMemoryWatchDog : public hkWorldMemoryAvailableWatchDog {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDefaultWorldMemoryWatchDog();    // slot 000
    virtual int32_t getAmountOfFreeHeapMemoryRequested() override; // slot 003  retail: sub_140b7a210
    virtual void freeHeapMemoryTillRequestedAmountIsAvailable(hkpWorld* world) override; // slot 004  retail: sub_140b7a220
    virtual void reduceConstraintsInIsland(void* info, int32_t numIterations) override; // slot 005  retail: sub_140b7a2e0

    // flat union member was: const hkpDefaultWorldMemoryWatchDog_vtbl* vtbl; // classhdr: vtable access

    int32_t freeHeapMemoryRequested;          // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkpDefaultWorldMemoryWatchDog) == 0x18, "hkpDefaultWorldMemoryWatchDog layout");
static_assert(offsetof(hkpDefaultWorldMemoryWatchDog, memSizeAndFlags) == 0x08, "hkpDefaultWorldMemoryWatchDog layout");
static_assert(offsetof(hkpDefaultWorldMemoryWatchDog, referenceCount) == 0x0A, "hkpDefaultWorldMemoryWatchDog layout");
static_assert(offsetof(hkpDefaultWorldMemoryWatchDog, freeHeapMemoryRequested) == 0x10, "hkpDefaultWorldMemoryWatchDog layout");
