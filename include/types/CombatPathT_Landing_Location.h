// CombatPathT_Landing_Location -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT_Landing_Location.cpp;
// keep it in step with the class file.
// REAL BASES: CombatPathT (the family header of CombatPathT<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatPathT=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatPathT.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPathT_Landing_Location;

struct CombatPathingRequestAdapter;  // classhdr: method type
struct CombatPathT_Landing_Location_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Landing_Location* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Landing_Location* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Landing_Location* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Landing_Location* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Landing_Location* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Landing_Location_vtbl) == 0x68, "CombatPathT_Landing_Location vtable");

struct CombatPathT_Landing_Location : public CombatPathT {
    unsigned char _pad_48[0x8];
    unsigned char destination[0x20];          // 50  src: GUESS (confidence: low) (the name its methods used for it)
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Landing_Location();     // slot 000

    // flat union member was: const CombatPathT_Landing_Location_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* SaveGame_1408ebc10(BGSSaveGameBuffer* writer /* src: GUESS (low) */); // sub_1408ebc10
    SKD_METHOD void LoadGame_1408ebc50(BGSLoadGameBuffer* r /* src: GUESS (medium) */); // sub_1408ebc50
    SKD_METHOD unsigned int SubmitPathRequest();        // sub_1408ebce0
    SKD_METHOD CombatPathingRequestAdapter* RebuildPathingRequest(); // sub_1408ebdb0
    SKD_METHOD long long Destruct_1408ebec0(char deleteFlags /* src: GUESS (medium) */); // sub_1408ebec0
};

static_assert(sizeof(CombatPathT_Landing_Location) == 0x70, "CombatPathT_Landing_Location layout");  // size: what the code frees
static_assert(offsetof(CombatPathT_Landing_Location, _refCount) == 0x08, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, unk0C) == 0x0C, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, actor) == 0x10, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, state) == 0x14, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, lastState) == 0x18, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, speed) == 0x1C, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, retryTimer) == 0x20, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, waitTimer) == 0x28, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, pathController) == 0x30, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, request) == 0x38, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, unk40) == 0x40, "CombatPathT_Landing_Location layout");
static_assert(offsetof(CombatPathT_Landing_Location, unk44) == 0x44, "CombatPathT_Landing_Location layout");
