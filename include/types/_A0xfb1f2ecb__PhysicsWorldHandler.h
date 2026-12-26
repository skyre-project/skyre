// ?A0xfb1f2ecb::PhysicsWorldHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSPSysHavokUpdateModifier__ICollisionObjectHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPSysHavokUpdateModifier__ICollisionObjectHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPSysHavokUpdateModifier__ICollisionObjectHandler.h"

struct _A0xfb1f2ecb__PhysicsWorldHandler;

struct _A0xfb1f2ecb__PhysicsWorldHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddToWorld;  // src: LE_MAP
    /* 002 */ void* RemoveFromWorld;  // src: LE_MAP
};
static_assert(sizeof(_A0xfb1f2ecb__PhysicsWorldHandler_vtbl) == 0x18, "_A0xfb1f2ecb__PhysicsWorldHandler vtable");

struct _A0xfb1f2ecb__PhysicsWorldHandler : public BSPSysHavokUpdateModifier__ICollisionObjectHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfb1f2ecb__PhysicsWorldHandler(); // slot 000
    virtual void AddToWorld() override;                 // slot 001  retail: sub_1404b87d0
    virtual void RemoveFromWorld() override;            // slot 002  retail: sub_1404b8c30

    // flat union member was: const _A0xfb1f2ecb__PhysicsWorldHandler_vtbl* vtbl; // classhdr: vtable access

    void* world;                              // 08  // src: FO4_PDB (confidence: medium) PhysicsWorldHandler::spWorld (physics world the handler is attached with)
    int32_t collisionGroup;                   // 10  std::int32_t  // src: FO4_PDB (confidence: medium) PhysicsWorldHandler::uiCollisionGroup (collision filter value passed when adding objects to the world)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(_A0xfb1f2ecb__PhysicsWorldHandler) == 0x18, "_A0xfb1f2ecb__PhysicsWorldHandler layout");
static_assert(offsetof(_A0xfb1f2ecb__PhysicsWorldHandler, world) == 0x08, "_A0xfb1f2ecb__PhysicsWorldHandler layout");
static_assert(offsetof(_A0xfb1f2ecb__PhysicsWorldHandler, collisionGroup) == 0x10, "_A0xfb1f2ecb__PhysicsWorldHandler layout");
