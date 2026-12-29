// CombatPathT_FlyingAttack_None -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT_FlyingAttack_None.cpp;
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
struct CombatPathT_FlyingAttack_None;

struct CombatPathingRequestAdapter;  // classhdr: method type
struct CombatPathT_FlyingAttack_None_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_FlyingAttack_None* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_FlyingAttack_None* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_FlyingAttack_None* self);
    /* 003 */ void (*SaveGame)(CombatPathT_FlyingAttack_None* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_FlyingAttack_None* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_FlyingAttack_None_vtbl) == 0x68, "CombatPathT_FlyingAttack_None vtable");

struct CombatPathT_FlyingAttack_None : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_FlyingAttack_None();    // slot 000

    // flat union member was: const CombatPathT_FlyingAttack_None_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame_1408ec280(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408ec280
    SKD_METHOD void LoadGame_1408ec2b0(BGSLoadGameBuffer* context /* src: GUESS (low) */); // sub_1408ec2b0
    SKD_METHOD unsigned int RequestPath();              // sub_1408ec330
    SKD_METHOD CombatPathingRequestAdapter* InitPathingRequestAdapter(); // sub_1408ec400
    __declspec(noinline) CombatPathT_FlyingAttack_None* Destruct_1408ec510(unsigned int flags /* src: GUESS (low) */); // sub_1408ec510
};

static_assert(sizeof(CombatPathT_FlyingAttack_None) == 0x48, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, _refCount) == 0x08, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, unk0C) == 0x0C, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, actor) == 0x10, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, state) == 0x14, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, lastState) == 0x18, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, speed) == 0x1C, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, retryTimer) == 0x20, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, waitTimer) == 0x28, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, pathController) == 0x30, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, request) == 0x38, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, unk40) == 0x40, "CombatPathT_FlyingAttack_None layout");
static_assert(offsetof(CombatPathT_FlyingAttack_None, unk44) == 0x44, "CombatPathT_FlyingAttack_None layout");
