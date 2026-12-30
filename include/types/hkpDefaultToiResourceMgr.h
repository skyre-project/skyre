// hkpDefaultToiResourceMgr -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14333ad30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpToiResourceMgr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpToiResourceMgr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpToiResourceMgr.h"

struct hkpDefaultToiResourceMgr;

struct hkpDefaultToiResourceMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDefaultToiResourceMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDefaultToiResourceMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpDefaultToiResourceMgr* self, void* collector, void* class_);
    /* 003 */ void* beginToiAndSetupResources;  // src: HAVOK_SDK
    /* 004 */ void* cannotSolve;  // src: LE_MAP
    /* 005 */ void* resourcesDepleted;  // src: LE_MAP
    /* 006 */ void* endToiAndFreeResources;  // src: HAVOK_SDK
    /* 007 */ void* getScratchpadCapacity;  // src: LE_MAP
};
static_assert(sizeof(hkpDefaultToiResourceMgr_vtbl) == 0x40, "hkpDefaultToiResourceMgr vtable");

struct hkpDefaultToiResourceMgr : public hkpToiResourceMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDefaultToiResourceMgr();         // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_141107870
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_1411076f0
    virtual void beginToiAndSetupResources() override;  // slot 003  retail: sub_1411075d0
    virtual void cannotSolve() override;                // slot 004  retail: sub_141107690
    virtual void resourcesDepleted() override;          // slot 005  retail: sub_1411076a0
    virtual void endToiAndFreeResources() override;     // slot 006  retail: sub_1411076b0
    virtual void getScratchpadCapacity() override;      // slot 007  retail: sub_141107720

    // flat union member was: const hkpDefaultToiResourceMgr_vtbl* vtbl;    // classhdr: vtable access

    int32_t allocatedSize;                    // 10  // src: GUESS (confidence: medium) (size of the buffer handed out, used again when it is freed)
    int32_t unk14;                            // 14
};

static_assert(sizeof(hkpDefaultToiResourceMgr) == 0x18, "hkpDefaultToiResourceMgr layout");
static_assert(offsetof(hkpDefaultToiResourceMgr, memSizeAndFlags) == 0x08, "hkpDefaultToiResourceMgr layout");
static_assert(offsetof(hkpDefaultToiResourceMgr, referenceCount) == 0x0A, "hkpDefaultToiResourceMgr layout");
static_assert(offsetof(hkpDefaultToiResourceMgr, allocatedSize) == 0x10, "hkpDefaultToiResourceMgr layout");
static_assert(offsetof(hkpDefaultToiResourceMgr, unk14) == 0x14, "hkpDefaultToiResourceMgr layout");
