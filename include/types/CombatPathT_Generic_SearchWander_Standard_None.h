// CombatPathT_Generic_SearchWander_Standard_None -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_SearchWander_Standard_None.cpp;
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
struct CombatPathT_Generic_SearchWander_Standard_None;

struct CombatPathT_Generic_SearchWander_Standard_None_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_SearchWander_Standard_None* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_SearchWander_Standard_None* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_SearchWander_Standard_None* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_SearchWander_Standard_None* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_SearchWander_Standard_None* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_SearchWander_Standard_None_vtbl) == 0x68, "CombatPathT_Generic_SearchWander_Standard_None vtable");

struct CombatPathT_Generic_SearchWander_Standard_None : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_SearchWander_Standard_None(); // slot 000

    // flat union member was: const CombatPathT_Generic_SearchWander_Standard_None_vtbl* vtbl; // classhdr: vtable access

    uint64_t searchVolume;                    // 48  std::uint64_t  // src: GUESS (confidence: medium) (wander goal policy search volume, ref-counted and copied into the request)
    uint32_t goalPosition;                    // 50  std::uint32_t  // src: GUESS (confidence: medium) (12-byte point saved and copied into the request; wander policy reads a random goal there)
    uint32_t goalPositionY;                   // 54  std::uint32_t  // src: GUESS (confidence: medium) (second float of the 12-byte position loaded from goalPosition)
    uint32_t goalPositionZ;                   // 58  std::uint32_t  // src: GUESS (confidence: medium) (third float of the 12-byte position loaded from goalPosition)
    unsigned char _pad_5C[0x4];
    uint64_t losMap;                          // 60  std::uint64_t  // src: GUESS (confidence: medium) (ref-counted line of sight map of the wander goal policy)
    uint64_t navmeshSearch;                   // 68  std::uint64_t  // src: GUESS (confidence: medium) (wander goal policy member that its Setup sets to the navmesh search)
    uint8_t searchPolicy[24];                 // 70  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 3 sites in 3 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (passed to CombatPathingSearchPolicyStandard SaveGame and LoadGame, copied into request)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame_1408cc590(BGSSaveGameBuffer* writer /* src: GUESS (medium) */); // sub_1408cc590
    SKD_METHOD long long LoadGame_1408cc660(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1408cc660
    SKD_METHOD unsigned int RefreshDestination();       // sub_1408cc7c0
    SKD_METHOD unsigned int ValidateDestination();      // sub_1408cc8a0
    SKD_METHOD long long CreatePathingRequest_1408cc910(); // sub_1408cc910
    SKD_METHOD void* CloneRequest_1408cca50();          // sub_1408cca50
    SKD_METHOD void* Destruct_1408ccbd0(char freeSelf /* src: GUESS (medium) */); // sub_1408ccbd0
};

static_assert(sizeof(CombatPathT_Generic_SearchWander_Standard_None) == 0x88, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, _refCount) == 0x08, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, unk0C) == 0x0C, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, actor) == 0x10, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, state) == 0x14, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, lastState) == 0x18, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, speed) == 0x1C, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, retryTimer) == 0x20, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, waitTimer) == 0x28, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, pathController) == 0x30, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, request) == 0x38, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, unk40) == 0x40, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, unk44) == 0x44, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, searchVolume) == 0x48, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, goalPosition) == 0x50, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, goalPositionY) == 0x54, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, goalPositionZ) == 0x58, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, losMap) == 0x60, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, navmeshSearch) == 0x68, "CombatPathT_Generic_SearchWander_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_SearchWander_Standard_None, searchPolicy) == 0x70, "CombatPathT_Generic_SearchWander_Standard_None layout");
