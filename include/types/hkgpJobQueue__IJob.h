// hkgpJobQueue::IJob -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkgpJobQueue__IJob;

struct hkgpJobQueue__IJob_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* run;  // src: LE_MAP
};
static_assert(sizeof(hkgpJobQueue__IJob_vtbl) == 0x10, "hkgpJobQueue__IJob vtable");

struct hkgpJobQueue__IJob {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpJobQueue__IJob();               // slot 000
    virtual void run();                                 // slot 001  signature unknown

    // flat union member was: const hkgpJobQueue__IJob_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkgpJobQueue__IJob) == 0x8, "hkgpJobQueue__IJob layout");
