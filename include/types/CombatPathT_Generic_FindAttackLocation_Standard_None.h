// CombatPathT_Generic_FindAttackLocation_Standard_None -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_FindAttackLocation_Standard_None.cpp;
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
struct CombatPathT_Generic_FindAttackLocation_Standard_None;

struct CombatPathT_Generic_FindAttackLocation_Standard_None_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_FindAttackLocation_Standard_None* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_FindAttackLocation_Standard_None* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_FindAttackLocation_Standard_None* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_FindAttackLocation_Standard_None* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_FindAttackLocation_Standard_None* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_FindAttackLocation_Standard_None_vtbl) == 0x68, "CombatPathT_Generic_FindAttackLocation_Standard_None vtable");

struct CombatPathT_Generic_FindAttackLocation_Standard_None : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_FindAttackLocation_Standard_None(); // slot 000

    // flat union member was: const CombatPathT_Generic_FindAttackLocation_Standard_None_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t searchCenterY;                   // 4C  std::uint32_t  // src: GUESS (confidence: medium) (second float of the center that CalculateKey and IsGoalNode measure from)
    uint32_t searchCenterZ;                   // 50  std::uint32_t  // src: GUESS (confidence: medium) (third float of the center that CalculateKey and IsGoalNode measure from)
    uint32_t unk54;                           // 54  std::uint32_t
    clib::BSTScatterTable visitedCells;       // 58  BSTScatterTable  // src: GUESS (confidence: medium) (table copied into the request; IsGoalNode skips cell keys already in it)
    unsigned char searchPolicy[0x18];         // 88  src: GUESS (confidence: low) (the name its methods used for it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveGame_140890610(BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */); // sub_140890610
    SKD_METHOD long long LoadGame_1408906f0(BGSLoadGameBuffer* ref /* src: GUESS (medium) */); // sub_1408906f0
    SKD_METHOD unsigned int RefreshTargetActor();       // sub_140890840
    SKD_METHOD unsigned int ValidateTarget();           // sub_140890920
    SKD_METHOD void* UpdatePathingRequest();            // sub_140890990
    SKD_METHOD void* CloneRequest();                    // sub_140890ac0
    __declspec(noinline) unsigned long long* Destruct_140890c50(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140890c50
};

static_assert(sizeof(CombatPathT_Generic_FindAttackLocation_Standard_None) == 0xA0, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");  // size: what the code frees
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, _refCount) == 0x08, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, unk0C) == 0x0C, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, actor) == 0x10, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, state) == 0x14, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, lastState) == 0x18, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, speed) == 0x1C, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, retryTimer) == 0x20, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, waitTimer) == 0x28, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, pathController) == 0x30, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, request) == 0x38, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, unk40) == 0x40, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, unk44) == 0x44, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, unk48) == 0x48, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, searchCenterY) == 0x4C, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, searchCenterZ) == 0x50, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, unk54) == 0x54, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_FindAttackLocation_Standard_None, visitedCells) == 0x58, "CombatPathT_Generic_FindAttackLocation_Standard_None layout");
