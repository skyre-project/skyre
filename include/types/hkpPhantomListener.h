// hkpPhantomListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpPhantom;
struct hkpPhantomListener;

struct hkpPhantomListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPhantomListener* self, unsigned int flags);
    /* 001 */ void (*phantomAddedCallback)(hkpPhantomListener* self, hkpPhantom* phantom);
    /* 002 */ void (*phantomRemovedCallback)(hkpPhantomListener* self, hkpPhantom* phantom);
    /* 003 */ void (*phantomShapeSetCallback)(hkpPhantomListener* self, hkpPhantom* phantom);
    /* 004 */ void (*phantomDeletedCallback)(hkpPhantomListener* self, hkpPhantom* phantom);
};
static_assert(sizeof(hkpPhantomListener_vtbl) == 0x28, "hkpPhantomListener vtable");

struct hkpPhantomListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhantomListener();               // slot 000
    virtual void phantomAddedCallback(hkpPhantom* phantom); // slot 001
    virtual void phantomRemovedCallback(hkpPhantom* phantom); // slot 002
    virtual void phantomShapeSetCallback(hkpPhantom* phantom); // slot 003
    virtual void phantomDeletedCallback(hkpPhantom* phantom); // slot 004

    // flat union member was: const hkpPhantomListener_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkpPhantomListener) == 0x8, "hkpPhantomListener layout");
