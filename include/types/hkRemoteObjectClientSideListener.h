// hkRemoteObjectClientSideListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkClass;
struct hkReferencedObject;
struct hkRemoteObjectClientSideListener;

struct hkRemoteObjectClientSideListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkRemoteObjectClientSideListener* self, unsigned int flags);
    /* 001 */ void (*receiveObjectCallback)(hkRemoteObjectClientSideListener* self, hkReferencedObject* object, hkClass* klass);
};
static_assert(sizeof(hkRemoteObjectClientSideListener_vtbl) == 0x10, "hkRemoteObjectClientSideListener vtable");

struct hkRemoteObjectClientSideListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkRemoteObjectClientSideListener(); // slot 000
    virtual void receiveObjectCallback(hkReferencedObject* object, hkClass* klass); // slot 001

    // flat union member was: const hkRemoteObjectClientSideListener_vtbl* vtbl; // classhdr: vtable access

    void* sendFunc;                           // 08
};

static_assert(sizeof(hkRemoteObjectClientSideListener) == 0x10, "hkRemoteObjectClientSideListener layout");
static_assert(offsetof(hkRemoteObjectClientSideListener, sendFunc) == 0x08, "hkRemoteObjectClientSideListener layout");
