// hkDataRefCounted -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkDataRefCounted;

struct hkDataRefCounted_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDataRefCounted* self, unsigned int flags);
};
static_assert(sizeof(hkDataRefCounted_vtbl) == 0x8, "hkDataRefCounted vtable");

struct hkDataRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDataRefCounted();                 // slot 000

    // flat union member was: const hkDataRefCounted_vtbl* vtbl;            // classhdr: vtable access

    uint16_t memSize;                         // 08
    int16_t externalCount;                    // 0A
    int32_t count;                            // 0C
};

static_assert(sizeof(hkDataRefCounted) == 0x10, "hkDataRefCounted layout");
static_assert(offsetof(hkDataRefCounted, memSize) == 0x08, "hkDataRefCounted layout");
static_assert(offsetof(hkDataRefCounted, externalCount) == 0x0A, "hkDataRefCounted layout");
static_assert(offsetof(hkDataRefCounted, count) == 0x0C, "hkDataRefCounted layout");
