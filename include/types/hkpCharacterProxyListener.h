// hkpCharacterProxyListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpCharacterProxy;
struct hkpCharacterProxyListener;

struct hkpCharacterProxyListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterProxyListener* self, unsigned int flags);
    /* 001 */ void (*processConstraintsCallback)(hkpCharacterProxyListener* self, hkpCharacterProxy* proxy, void* manifold, void* input);
    /* 002 */ void (*contactPointAddedCallback)(hkpCharacterProxyListener* self, hkpCharacterProxy* proxy, void* point);
    /* 003 */ void (*contactPointRemovedCallback)(hkpCharacterProxyListener* self, hkpCharacterProxy* proxy, void* point);
    /* 004 */ void (*characterInteractionCallback)(hkpCharacterProxyListener* self, hkpCharacterProxy* proxy, hkpCharacterProxy* otherProxy, void* contact);
    /* 005 */ void (*objectInteractionCallback)(hkpCharacterProxyListener* self, hkpCharacterProxy* proxy, void* input, void* output);
};
static_assert(sizeof(hkpCharacterProxyListener_vtbl) == 0x30, "hkpCharacterProxyListener vtable");

struct hkpCharacterProxyListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterProxyListener();        // slot 000
    virtual void processConstraintsCallback(hkpCharacterProxy* proxy, void* manifold, void* input); // slot 001
    virtual void contactPointAddedCallback(hkpCharacterProxy* proxy, void* point); // slot 002
    virtual void contactPointRemovedCallback(hkpCharacterProxy* proxy, void* point); // slot 003
    virtual void characterInteractionCallback(hkpCharacterProxy* proxy, hkpCharacterProxy* otherProxy, void* contact); // slot 004
    virtual void objectInteractionCallback(hkpCharacterProxy* proxy, void* input, void* output); // slot 005

    // flat union member was: const hkpCharacterProxyListener_vtbl* vtbl;   // classhdr: vtable access

};

static_assert(sizeof(hkpCharacterProxyListener) == 0x8, "hkpCharacterProxyListener layout");
