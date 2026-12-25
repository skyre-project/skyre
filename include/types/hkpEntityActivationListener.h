// hkpEntityActivationListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpEntity;
struct hkpEntityActivationListener;

struct hkpEntityActivationListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEntityActivationListener* self, unsigned int flags);
    /* 001 */ void (*entityDeactivatedCallback)(hkpEntityActivationListener* self, hkpEntity* entity);
    /* 002 */ void (*entityActivatedCallback)(hkpEntityActivationListener* self, hkpEntity* entity);
};
static_assert(sizeof(hkpEntityActivationListener_vtbl) == 0x18, "hkpEntityActivationListener vtable");

struct hkpEntityActivationListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEntityActivationListener();      // slot 000
    virtual void entityDeactivatedCallback(hkpEntity* entity); // slot 001
    virtual void entityActivatedCallback(hkpEntity* entity); // slot 002

    // flat union member was: const hkpEntityActivationListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpEntityActivationListener) == 0x8, "hkpEntityActivationListener layout");
