// bhkWindListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWindListener.cpp;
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
struct bhkWindListener;

struct bhkWindListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkWindListener* self, unsigned int flags);
    /* 001 */ void (*entityAddedCallback)(bhkWindListener* self, hkpEntity* entity);
    /* 002 */ void (*entityRemovedCallback)(bhkWindListener* self, hkpEntity* entity);
    /* 003 */ void (*entityShapeSetCallback)(bhkWindListener* self, hkpEntity* entity);
    /* 004 */ void (*entitySetMotionTypeCallback)(bhkWindListener* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(bhkWindListener* self, hkpEntity* entity);
    /* 006 */ void (*Update)(bhkWindListener* self, float delta);
    /* 007 */ bool (*ContactPointAddedCallback)(bhkWindListener* self, void* point);
    /* 008 */ bool (*ContactPointRemovedCallback)(bhkWindListener* self, void* point);
    /* 009 */ void* Unk;
    /* 00A */ void* GetRandom;  // src: LE_MAP
};
static_assert(sizeof(bhkWindListener_vtbl) == 0x58, "bhkWindListener vtable");

struct bhkWindListener : public bhkEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWindListener();                  // slot 000
    virtual SKD_METHOD void Update(float dt /* src: GUESS (medium) */) override; // slot 006  sub_14105d860
    virtual void GetRandom();                           // slot 00A  signature unknown

    // flat union member was: const bhkWindListener_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkWindListener* Construct();            // sub_14105d830
    SKD_METHOD bhkWindListener* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14105db60
};

static_assert(sizeof(bhkWindListener) == 0x18, "bhkWindListener layout");
static_assert(offsetof(bhkWindListener, unk08) == 0x08, "bhkWindListener layout");
static_assert(offsetof(bhkWindListener, isEnabled) == 0x0C, "bhkWindListener layout");
static_assert(offsetof(bhkWindListener, trackedObjects) == 0x10, "bhkWindListener layout");
