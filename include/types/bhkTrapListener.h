// bhkTrapListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkTrapListener.cpp;
// keep it in step with the class file.
// REAL BASES: bhkEntityListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkEntityListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkEntityListener.h"

struct hkpEntity;
struct bhkTrapListener;

struct bhkTrapListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkTrapListener* self, unsigned int flags);
    /* 001 */ void (*entityAddedCallback)(bhkTrapListener* self, hkpEntity* entity);
    /* 002 */ void (*entityRemovedCallback)(bhkTrapListener* self, hkpEntity* entity);
    /* 003 */ void (*entityShapeSetCallback)(bhkTrapListener* self, hkpEntity* entity);
    /* 004 */ void (*entitySetMotionTypeCallback)(bhkTrapListener* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(bhkTrapListener* self, hkpEntity* entity);
    /* 006 */ void (*Update)(bhkTrapListener* self, float delta);
    /* 007 */ bool (*ContactPointAddedCallback)(bhkTrapListener* self, void* point);
    /* 008 */ bool (*ContactPointRemovedCallback)(bhkTrapListener* self, void* point);
    /* 009 */ void* Unk;
};
static_assert(sizeof(bhkTrapListener_vtbl) == 0x50, "bhkTrapListener vtable");

struct bhkTrapListener : public bhkEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkTrapListener();                  // slot 000

    // flat union member was: const bhkTrapListener_vtbl* vtbl;             // classhdr: vtable access

    void* __vftable_hkpPhantomListener_;      // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkTrapListener* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140408a80
};

static_assert(sizeof(bhkTrapListener) == 0x20, "bhkTrapListener layout");
static_assert(offsetof(bhkTrapListener, unk08) == 0x08, "bhkTrapListener layout");
static_assert(offsetof(bhkTrapListener, isEnabled) == 0x0C, "bhkTrapListener layout");
static_assert(offsetof(bhkTrapListener, trackedObjects) == 0x10, "bhkTrapListener layout");
static_assert(offsetof(bhkTrapListener, __vftable_hkpPhantomListener_) == 0x18, "bhkTrapListener layout");
