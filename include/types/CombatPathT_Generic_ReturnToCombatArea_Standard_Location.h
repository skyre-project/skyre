// CombatPathT_Generic_ReturnToCombatArea_Standard_Location -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_ReturnToCombatArea_Standard_Location.cpp;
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
struct CombatPathT_Generic_ReturnToCombatArea_Standard_Location;

struct CombatPathT_Generic_ReturnToCombatArea_Standard_Location_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_ReturnToCombatArea_Standard_Location* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_ReturnToCombatArea_Standard_Location* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_ReturnToCombatArea_Standard_Location* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_ReturnToCombatArea_Standard_Location* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_ReturnToCombatArea_Standard_Location* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location_vtbl) == 0x68, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location vtable");

struct CombatPathT_Generic_ReturnToCombatArea_Standard_Location : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_ReturnToCombatArea_Standard_Location(); // slot 000

    // flat union member was: const CombatPathT_Generic_ReturnToCombatArea_Standard_Location_vtbl* vtbl; // classhdr: vtable access

    uint16_t unk48;                           // 48  std::uint16_t
    unsigned char _pad_4A[0x6];
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint64_t combatArea;                      // 60  std::uint64_t  // src: GUESS (confidence: medium) (ref-counted CombatObject in the return to combat area goal, saved with the path)
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    uint8_t searchPolicy[24];                 // 78  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (saved by CombatPathingSearchPolicyStandard_SaveGame)
    uint8_t destinationLocation[32];          // 90  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (SaveGame passes it to CombatPathDestinationLocation::SaveGame)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveGame_1408c0270(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_1408c0270
    SKD_METHOD unsigned int RefreshTargetObject();      // sub_1408c04a0
    SKD_METHOD unsigned int ResolveRef();               // sub_1408c0580
    SKD_METHOD void* RefreshPathingRequest();           // sub_1408c05f0
    SKD_METHOD void* CloneCombatPathingRequest_1408c0740(); // sub_1408c0740
    SKD_METHOD unsigned long long* Destruct_1408c08d0(char flags /* src: GUESS (medium) */); // sub_1408c08d0
};

static_assert(sizeof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location) == 0xB0, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, _refCount) == 0x08, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk0C) == 0x0C, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, actor) == 0x10, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, state) == 0x14, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, lastState) == 0x18, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, speed) == 0x1C, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, retryTimer) == 0x20, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, waitTimer) == 0x28, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, pathController) == 0x30, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, request) == 0x38, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk40) == 0x40, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk44) == 0x44, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk48) == 0x48, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk50) == 0x50, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk54) == 0x54, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk58) == 0x58, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, combatArea) == 0x60, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk68) == 0x68, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk6C) == 0x6C, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, unk70) == 0x70, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, searchPolicy) == 0x78, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
static_assert(offsetof(CombatPathT_Generic_ReturnToCombatArea_Standard_Location, destinationLocation) == 0x90, "CombatPathT_Generic_ReturnToCombatArea_Standard_Location layout");
