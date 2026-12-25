// hkpWorldDeletionListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpWorld;
struct hkpWorldDeletionListener;

struct hkpWorldDeletionListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldDeletionListener* self, unsigned int flags);
    /* 001 */ void (*worldDeletedCallback)(hkpWorldDeletionListener* self, hkpWorld* world);
    /* 002 */ void (*worldRemoveAllCallback)(hkpWorldDeletionListener* self, hkpWorld* world);
};
static_assert(sizeof(hkpWorldDeletionListener_vtbl) == 0x18, "hkpWorldDeletionListener vtable");

struct hkpWorldDeletionListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldDeletionListener();         // slot 000
    virtual void worldDeletedCallback(hkpWorld* world); // slot 001
    virtual void worldRemoveAllCallback(hkpWorld* world); // slot 002

    // flat union member was: const hkpWorldDeletionListener_vtbl* vtbl;    // classhdr: vtable access

};

static_assert(sizeof(hkpWorldDeletionListener) == 0x8, "hkpWorldDeletionListener layout");
