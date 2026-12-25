// BSPSysHavokUpdateModifier::ICollisionObjectHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysHavokUpdateModifier/BSPSysHavokUpdateModifier__ICollisionObjectHandler.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPSysHavokUpdateModifier__ICollisionObjectHandler;

struct BSPSysHavokUpdateModifier__ICollisionObjectHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddToWorld;  // src: LE_MAP
    /* 002 */ void* RemoveFromWorld;  // src: LE_MAP
};
static_assert(sizeof(BSPSysHavokUpdateModifier__ICollisionObjectHandler_vtbl) == 0x18, "BSPSysHavokUpdateModifier__ICollisionObjectHandler vtable");

struct BSPSysHavokUpdateModifier__ICollisionObjectHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysHavokUpdateModifier__ICollisionObjectHandler(); // slot 000
    virtual void AddToWorld();                          // slot 001  signature unknown
    virtual void RemoveFromWorld();                     // slot 002  signature unknown

    // flat union member was: const BSPSysHavokUpdateModifier__ICollisionObjectHandler_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPSysHavokUpdateModifier__ICollisionObjectHandler* Destruct_1404b86c0(char flags /* src: GUESS (medium) */); // sub_1404b86c0
};

static_assert(sizeof(BSPSysHavokUpdateModifier__ICollisionObjectHandler) == 0x8, "BSPSysHavokUpdateModifier__ICollisionObjectHandler layout");
