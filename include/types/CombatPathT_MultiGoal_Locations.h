// CombatPathT_MultiGoal_Locations -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT_MultiGoal_Locations.cpp;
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
struct CombatPathT_MultiGoal_Locations;

struct CombatPathT_MultiGoal_Locations_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_MultiGoal_Locations* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_MultiGoal_Locations* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_MultiGoal_Locations* self);
    /* 003 */ void (*SaveGame)(CombatPathT_MultiGoal_Locations* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_MultiGoal_Locations* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_MultiGoal_Locations_vtbl) == 0x68, "CombatPathT_MultiGoal_Locations vtable");

struct CombatPathT_MultiGoal_Locations : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_MultiGoal_Locations();  // slot 000

    // flat union member was: const CombatPathT_MultiGoal_Locations_vtbl* vtbl; // classhdr: vtable access

    uint64_t destination;                     // 48  std::uint64_t  // src: GUESS (confidence: high) (passed to CombatPathDestinationLocations SaveGame and LoadGame)
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* SaveGame_1408eac80(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408eac80
    SKD_METHOD long long Load(BGSLoadGameBuffer* reader /* src: GUESS (low) */); // sub_1408eacc0
    SKD_METHOD unsigned int TryRunWithHeldRef();        // sub_1408ead50
    SKD_METHOD long long Destruct_1408eade0(char deleteSelf /* src: GUESS (medium) */); // sub_1408eade0
};

static_assert(sizeof(CombatPathT_MultiGoal_Locations) == 0x60, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, _refCount) == 0x08, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, unk0C) == 0x0C, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, actor) == 0x10, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, state) == 0x14, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, lastState) == 0x18, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, speed) == 0x1C, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, retryTimer) == 0x20, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, waitTimer) == 0x28, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, pathController) == 0x30, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, request) == 0x38, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, unk40) == 0x40, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, unk44) == 0x44, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, destination) == 0x48, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, unk50) == 0x50, "CombatPathT_MultiGoal_Locations layout");
static_assert(offsetof(CombatPathT_MultiGoal_Locations, unk58) == 0x58, "CombatPathT_MultiGoal_Locations layout");
