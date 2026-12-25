// hkaRaycastInterface -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkaRaycastInterface;

struct hkaRaycastInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaRaycastInterface* self, unsigned int flags);
    /* 001 */ void* castRay;
    /* 002 */ void* castRay_2;
};
static_assert(sizeof(hkaRaycastInterface_vtbl) == 0x18, "hkaRaycastInterface vtable");

struct hkaRaycastInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaRaycastInterface();              // slot 000
    virtual void castRay();                             // slot 001  signature unknown
    virtual void castRay_2();                           // slot 002  signature unknown

    // flat union member was: const hkaRaycastInterface_vtbl* vtbl;         // classhdr: vtable access

};

static_assert(sizeof(hkaRaycastInterface) == 0x8, "hkaRaycastInterface layout");
