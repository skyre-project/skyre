// hkProcessFactory -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkReferencedObject.h"

struct hkCriticalSection;
struct hkProcessFactory__ProcessIdPair;
struct hkProcessFactory;

struct hkProcessFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkProcessFactory* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkProcessFactory* self);
    /* 002 */ void (*calcContentStatistics)(hkProcessFactory* self, void* collector, void* class_);
};
static_assert(sizeof(hkProcessFactory_vtbl) == 0x18, "hkProcessFactory vtable");

struct hkProcessFactory : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkProcessFactory();                 // slot 000

    // flat union member was: const hkProcessFactory_vtbl* vtbl;            // classhdr: vtable access

    int32_t freeTag;                          // 10
    unsigned char _pad_14[0x4];
    clib::hkArrayOf<hkProcessFactory__ProcessIdPair> name2creationFunction; // 18
    hkCriticalSection* criticalSection;       // 28
};

static_assert(sizeof(hkProcessFactory) == 0x30, "hkProcessFactory layout");
static_assert(offsetof(hkProcessFactory, memSizeAndFlags) == 0x08, "hkProcessFactory layout");
static_assert(offsetof(hkProcessFactory, referenceCount) == 0x0A, "hkProcessFactory layout");
static_assert(offsetof(hkProcessFactory, freeTag) == 0x10, "hkProcessFactory layout");
static_assert(offsetof(hkProcessFactory, name2creationFunction) == 0x18, "hkProcessFactory layout");
static_assert(offsetof(hkProcessFactory, criticalSection) == 0x28, "hkProcessFactory layout");
