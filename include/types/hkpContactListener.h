// hkpContactListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpContactListener;

struct hkpContactListener_vtbl {
    /* 000 */ void (*contactPointCallback)(hkpContactListener* self, void* a2);
    /* 001 */ void (*collisionAddedCallback)(hkpContactListener* self, void* a2);
    /* 002 */ void (*collisionRemovedCallback)(hkpContactListener* self, void* a2);
    /* 003 */ void* (*__vecDelDtor)(hkpContactListener* self, unsigned int flags);
    /* 004 */ void (*contactPointAddedCallback)(hkpContactListener* self, void* a2);
    /* 005 */ void (*contactPointRemovedCallback)(hkpContactListener* self, void* a2);
    /* 006 */ void (*contactProcessCallback)(hkpContactListener* self, void* a2);
};
static_assert(sizeof(hkpContactListener_vtbl) == 0x38, "hkpContactListener vtable");

struct hkpContactListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpContactListener();               // slot 000
    virtual void collisionAddedCallback(void* a2);      // slot 001
    virtual void collisionRemovedCallback(void* a2);    // slot 002
    virtual void* vecDelDtor_3(unsigned int flags);     // slot 003
    virtual void contactPointAddedCallback(void* a2);   // slot 004
    virtual void contactPointRemovedCallback(void* a2); // slot 005
    virtual void contactProcessCallback(void* a2);      // slot 006

    // flat union member was: const hkpContactListener_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkpContactListener) == 0x8, "hkpContactListener layout");
