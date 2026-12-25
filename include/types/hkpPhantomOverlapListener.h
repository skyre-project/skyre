// hkpPhantomOverlapListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpCollidableAddedEvent;
struct hkpCollidableRemovedEvent;
struct hkpPhantomOverlapListener;

struct hkpPhantomOverlapListener_vtbl {
    /* 000 */ void (*collidableAddedCallback)(hkpPhantomOverlapListener* self, hkpCollidableAddedEvent* event);
    /* 001 */ void (*collidableRemovedCallback)(hkpPhantomOverlapListener* self, hkpCollidableRemovedEvent* event);
    /* 002 */ void* (*__vecDelDtor)(hkpPhantomOverlapListener* self, unsigned int flags);
};
static_assert(sizeof(hkpPhantomOverlapListener_vtbl) == 0x18, "hkpPhantomOverlapListener vtable");

struct hkpPhantomOverlapListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhantomOverlapListener();        // slot 000
    virtual void collidableRemovedCallback(hkpCollidableRemovedEvent* event); // slot 001
    virtual void* vecDelDtor_2(unsigned int flags);     // slot 002

    // flat union member was: const hkpPhantomOverlapListener_vtbl* vtbl;   // classhdr: vtable access

};

static_assert(sizeof(hkpPhantomOverlapListener) == 0x8, "hkpPhantomOverlapListener layout");
