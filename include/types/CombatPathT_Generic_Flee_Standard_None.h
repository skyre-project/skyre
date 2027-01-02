// CombatPathT_Generic_Flee_Standard_None -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_Flee_Standard_None.cpp;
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
struct CombatPathT_Generic_Flee_Standard_None;

struct CombatPathT_Generic_Flee_Standard_None_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_Flee_Standard_None* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_Flee_Standard_None* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_Flee_Standard_None* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_Flee_Standard_None* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_Flee_Standard_None* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_Flee_Standard_None_vtbl) == 0x68, "CombatPathT_Generic_Flee_Standard_None vtable");

struct CombatPathT_Generic_Flee_Standard_None : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_Flee_Standard_None(); // slot 000

    // flat union member was: const CombatPathT_Generic_Flee_Standard_None_vtbl* vtbl; // classhdr: vtable access

    uint32_t retreatCenterZ;                  // 48  std::uint32_t  // src: GUESS (confidence: medium) (z of the sphere center in the Retreat goal policy saved and loaded here)
    uint32_t retreatRadius;                   // 4C  std::uint32_t  // src: GUESS (confidence: high) (Retreat goal policy IsGoal accepts points at least this far from the center)
    uint64_t unk50;                           // 50  std::uint64_t
    unsigned char searchPolicy[0x18];         // 58  src: GUESS (confidence: low) (the name its methods used for it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveGame_1408a42b0(BGSSaveGameBuffer* buf /* src: GUESS (medium) (passed to SaveGame-shaped callees) */); // sub_1408a42b0
    SKD_METHOD long long LoadGame_1408a4360(BGSLoadGameBuffer* r /* src: GUESS (medium) */); // sub_1408a4360
    SKD_METHOD unsigned int RefreshTargetRef();         // sub_1408a44b0
    SKD_METHOD unsigned int IsDestinationValid_1408a4590(); // sub_1408a4590
    SKD_METHOD void* CreatePathingRequest_1408a4600();  // sub_1408a4600
    SKD_METHOD void* DetachRequest();                   // sub_1408a4710
    SKD_METHOD CombatPathT_Generic_Flee_Standard_None* Destruct_1408a4850(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1408a4850
};

static_assert(sizeof(CombatPathT_Generic_Flee_Standard_None) == 0x70, "CombatPathT_Generic_Flee_Standard_None layout");  // size: what the code frees
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, _refCount) == 0x08, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, unk0C) == 0x0C, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, actor) == 0x10, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, state) == 0x14, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, lastState) == 0x18, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, speed) == 0x1C, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, retryTimer) == 0x20, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, waitTimer) == 0x28, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, pathController) == 0x30, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, request) == 0x38, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, unk40) == 0x40, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, unk44) == 0x44, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, retreatCenterZ) == 0x48, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, retreatRadius) == 0x4C, "CombatPathT_Generic_Flee_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_Flee_Standard_None, unk50) == 0x50, "CombatPathT_Generic_Flee_Standard_None layout");
