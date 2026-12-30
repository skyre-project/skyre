// CombatPathT_MultiGoal_Refs -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT_MultiGoal_Refs.cpp;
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
struct CombatPathT_MultiGoal_Refs;

struct CombatPathT_MultiGoal_Refs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_MultiGoal_Refs* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_MultiGoal_Refs* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_MultiGoal_Refs* self);
    /* 003 */ void (*SaveGame)(CombatPathT_MultiGoal_Refs* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_MultiGoal_Refs* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_MultiGoal_Refs_vtbl) == 0x68, "CombatPathT_MultiGoal_Refs vtable");

struct CombatPathT_MultiGoal_Refs : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_MultiGoal_Refs();       // slot 000

    // flat union member was: const CombatPathT_MultiGoal_Refs_vtbl* vtbl;  // classhdr: vtable access

    uint32_t destination;                     // 48  std::uint32_t  // src: GUESS (confidence: high) (passed to CombatPathDestinationRefs SaveGame, LoadGame and Update)
    unsigned char _pad_4C[0x4];
    float unk50;                              // 50
    unsigned char _pad_54[0x14];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0xC];
    uint64_t destinationRefs;                 // 78  std::uint64_t  // src: GUESS (confidence: low) (array storage inside the destination references block, freed in destructor)
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame_1408eaeb0(BGSSaveGameBuffer* buf /* src: GUESS (high) (SaveGame buffer param per CombatPath_vtbl slot 003) */); // sub_1408eaeb0
    SKD_METHOD __int64 Init(BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_1408eaef0
    SKD_METHOD void Update_1408eaf40();                 // sub_1408eaf40
    SKD_METHOD unsigned int TryGetCombatTarget();       // sub_1408eafc0
    SKD_METHOD long long Destruct_1408eb050(char freeFlags /* src: GUESS (high) */); // sub_1408eb050
};

static_assert(sizeof(CombatPathT_MultiGoal_Refs) == 0x90, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, _refCount) == 0x08, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, unk0C) == 0x0C, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, actor) == 0x10, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, state) == 0x14, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, lastState) == 0x18, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, speed) == 0x1C, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, retryTimer) == 0x20, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, waitTimer) == 0x28, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, pathController) == 0x30, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, request) == 0x38, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, unk40) == 0x40, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, unk44) == 0x44, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, destination) == 0x48, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, unk50) == 0x50, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, unk68) == 0x68, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, destinationRefs) == 0x78, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, unk80) == 0x80, "CombatPathT_MultiGoal_Refs layout");
static_assert(offsetof(CombatPathT_MultiGoal_Refs, unk88) == 0x88, "CombatPathT_MultiGoal_Refs layout");
