// bhkObstacleRemovalListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkObstacleRemovalListener.cpp;
// keep it in step with the class file.
// REAL BASES: hkpEntityListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpEntityListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpEntityListener.h"

struct hkpEntity;
struct bhkObstacleRemovalListener;

struct bhkObstacleRemovalListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkObstacleRemovalListener* self, unsigned int flags);
    /* 001 */ void (*entityAddedCallback)(bhkObstacleRemovalListener* self, hkpEntity* entity);
    /* 002 */ void (*entityRemovedCallback)(bhkObstacleRemovalListener* self, hkpEntity* entity);
    /* 003 */ void (*entityShapeSetCallback)(bhkObstacleRemovalListener* self, hkpEntity* entity);
    /* 004 */ void (*entitySetMotionTypeCallback)(bhkObstacleRemovalListener* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(bhkObstacleRemovalListener* self, hkpEntity* entity);
};
static_assert(sizeof(bhkObstacleRemovalListener_vtbl) == 0x30, "bhkObstacleRemovalListener vtable");

struct bhkObstacleRemovalListener : public hkpEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkObstacleRemovalListener();       // slot 000
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 002  retail: sub_1404d1360

    // flat union member was: const bhkObstacleRemovalListener_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void entityRemovedCallback(char* keyHolder__p /* src: GUESS (low) */);           // sub_1404d1360
    SKD_METHOD bhkObstacleRemovalListener* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_1404d3970
};

static_assert(sizeof(bhkObstacleRemovalListener) == 0x8, "bhkObstacleRemovalListener layout");
