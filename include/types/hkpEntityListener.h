// hkpEntityListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpEntityListener;

struct hkpEntityListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEntityListener* self, unsigned int flags);
    /* 001 */ void (*entityAddedCallback)(hkpEntityListener* self, hkpEntity* entity);
    /* 002 */ void (*entityRemovedCallback)(hkpEntityListener* self, hkpEntity* entity);
    /* 003 */ void (*entityShapeSetCallback)(hkpEntityListener* self, hkpEntity* entity);
    /* 004 */ void (*entitySetMotionTypeCallback)(hkpEntityListener* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(hkpEntityListener* self, hkpEntity* entity);
};
static_assert(sizeof(hkpEntityListener_vtbl) == 0x30, "hkpEntityListener vtable");

struct hkpEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEntityListener();                // slot 000
    virtual void entityAddedCallback(hkpEntity* entity); // slot 001
    virtual void entityRemovedCallback(hkpEntity* entity); // slot 002
    virtual void entityShapeSetCallback(hkpEntity* entity); // slot 003
    virtual void entitySetMotionTypeCallback(hkpEntity* entity); // slot 004
    virtual void entityDeletedCallback(hkpEntity* entity); // slot 005

    // flat union member was: const hkpEntityListener_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkpEntityListener) == 0x8, "hkpEntityListener layout");
