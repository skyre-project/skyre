// CombatPathT_WeightedMultiGoal_Refs -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT_WeightedMultiGoal_Refs.cpp;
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
struct CombatPathT_WeightedMultiGoal_Refs;

struct CombatPathT_WeightedMultiGoal_Refs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_WeightedMultiGoal_Refs* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_WeightedMultiGoal_Refs* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_WeightedMultiGoal_Refs* self);
    /* 003 */ void (*SaveGame)(CombatPathT_WeightedMultiGoal_Refs* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_WeightedMultiGoal_Refs* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_WeightedMultiGoal_Refs_vtbl) == 0x68, "CombatPathT_WeightedMultiGoal_Refs vtable");

struct CombatPathT_WeightedMultiGoal_Refs : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_WeightedMultiGoal_Refs(); // slot 000

    // flat union member was: const CombatPathT_WeightedMultiGoal_Refs_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_48[0x10];
    uint32_t destination;                     // 58  std::uint32_t  // src: GUESS (confidence: high) (passed to CombatPathDestinationRefs SaveGame and LoadGame)
    unsigned char _pad_5C[0x4];
    float unk60;                              // 60
    unsigned char _pad_64[0x14];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0xC];
    uint64_t destinationRefs;                 // 88  std::uint64_t  // src: GUESS (confidence: low) (array storage inside the destination references block, freed in destructor)
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x4];
    uint32_t destinationRefCount;             // 98  std::uint32_t  // src: GUESS (confidence: low) (zeroed after the array storage is freed)
    unsigned char _pad_9C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame_1408eb330(BGSSaveGameBuffer* buf /* src: GUESS (high) (SaveGame slot 003 takes BGSSaveGameBuffer*) */); // sub_1408eb330
    SKD_METHOD void LoadGame_1408eb370(BGSLoadGameBuffer* reader /* src: GUESS (low) */); // sub_1408eb370
    SKD_METHOD void UpdateState();                      // sub_1408eb3c0
    SKD_METHOD unsigned int IsPathValid();              // sub_1408eb440
    SKD_METHOD void* Destruct_1408eb4d0(char flags /* src: GUESS (medium) */); // sub_1408eb4d0
};

static_assert(sizeof(CombatPathT_WeightedMultiGoal_Refs) == 0xA0, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, _refCount) == 0x08, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, unk0C) == 0x0C, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, actor) == 0x10, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, state) == 0x14, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, lastState) == 0x18, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, speed) == 0x1C, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, retryTimer) == 0x20, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, waitTimer) == 0x28, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, pathController) == 0x30, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, request) == 0x38, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, unk40) == 0x40, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, unk44) == 0x44, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, destination) == 0x58, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, unk60) == 0x60, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, unk78) == 0x78, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, destinationRefs) == 0x88, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, unk90) == 0x90, "CombatPathT_WeightedMultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_WeightedMultiGoal_Refs, destinationRefCount) == 0x98, "CombatPathT_WeightedMultiGoal_Refs layout");
