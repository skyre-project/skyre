// CombatPathT_Generic_FlankDistant_Standard_Location -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_FlankDistant_Standard_Location.cpp;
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
struct CombatPathT_Generic_FlankDistant_Standard_Location;

struct CombatPathT_Generic_FlankDistant_Standard_Location_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_FlankDistant_Standard_Location* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_FlankDistant_Standard_Location* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_FlankDistant_Standard_Location* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_FlankDistant_Standard_Location* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_FlankDistant_Standard_Location* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_FlankDistant_Standard_Location_vtbl) == 0x68, "CombatPathT_Generic_FlankDistant_Standard_Location vtable");

struct CombatPathT_Generic_FlankDistant_Standard_Location : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_FlankDistant_Standard_Location(); // slot 000

    // flat union member was: const CombatPathT_Generic_FlankDistant_Standard_Location_vtbl* vtbl; // classhdr: vtable access

    uint32_t flankReferenceZ;                 // 48  std::uint32_t  // src: GUESS (confidence: medium) (z of the point whose side of the flank center IsGoalNode rejects)
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint32_t flankCenterY;                    // 50  std::uint32_t  // src: GUESS (confidence: medium) (y of the center of the radius that IsGoalNode requires nodes to be outside)
    uint32_t flankCenterZ;                    // 54  std::uint32_t  // src: GUESS (confidence: medium) (z of the center of the radius that IsGoalNode requires nodes to be outside)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint8_t searchPolicy[24];                 // 60  std::uint8_t [0x18]  // src: GUESS (confidence: high) (saved and loaded by CombatPathingSearchPolicyStandard functions)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveGame_140893e90(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140893e90
    SKD_METHOD long long LoadGame_140893f40(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140893f40
    SKD_METHOD unsigned int TryRefreshTarget();         // sub_1408940d0
    SKD_METHOD unsigned int ResolveDestinationRef_1408941b0(); // sub_1408941b0
    SKD_METHOD void* SetPathingRequest();               // sub_140894220
    SKD_METHOD void* CopyOnWriteRequest();              // sub_140894340
    __declspec(noinline) long long* Destruct_140894490(unsigned int flags /* src: GUESS (medium) */) throw(...); // sub_140894490
};

static_assert(sizeof(CombatPathT_Generic_FlankDistant_Standard_Location) == 0x78, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, _refCount) == 0x08, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, unk0C) == 0x0C, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, actor) == 0x10, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, state) == 0x14, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, lastState) == 0x18, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, speed) == 0x1C, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, retryTimer) == 0x20, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, waitTimer) == 0x28, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, pathController) == 0x30, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, request) == 0x38, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, unk40) == 0x40, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, unk44) == 0x44, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, flankReferenceZ) == 0x48, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, unk4C) == 0x4C, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, flankCenterY) == 0x50, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, flankCenterZ) == 0x54, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, unk58) == 0x58, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_FlankDistant_Standard_Location, searchPolicy) == 0x60, "CombatPathT_Generic_FlankDistant_Standard_Location layout");
