// hkaRagdollRaycastInterface -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkaRagdollRaycastInterface;

struct hkaRagdollRaycastInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaRagdollRaycastInterface* self, unsigned int flags);
    /* 001 */ void* castRay;
};
static_assert(sizeof(hkaRagdollRaycastInterface_vtbl) == 0x10, "hkaRagdollRaycastInterface vtable");

struct hkaRagdollRaycastInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaRagdollRaycastInterface();       // slot 000
    virtual void castRay();                             // slot 001  signature unknown

    // flat union member was: const hkaRagdollRaycastInterface_vtbl* vtbl;  // classhdr: vtable access

};

static_assert(sizeof(hkaRagdollRaycastInterface) == 0x8, "hkaRagdollRaycastInterface layout");
