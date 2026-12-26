// CombatPathT_Hover_None -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT_Hover_None.cpp;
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
struct CombatPathT_Hover_None;

struct CombatPathingRequestAdapter;  // classhdr: method type
struct CombatPathT;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Struct_1408ee9d0;  // classhdr: method type
struct CombatPathT_Hover_None_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Hover_None* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Hover_None* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Hover_None* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Hover_None* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Hover_None* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Hover_None_vtbl) == 0x68, "CombatPathT_Hover_None vtable");

struct CombatPathT_Hover_None : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Hover_None();           // slot 000

    // flat union member was: const CombatPathT_Hover_None_vtbl* vtbl;      // classhdr: vtable access

    uint32_t hoverPointCapacity;              // 48  std::uint32_t  // src: GUESS (confidence: medium) (capacity of the array of 0x50-byte records with a pathing location each)
    unsigned char _pad_4C[0x4];
    uint32_t hoverPointCount;                 // 50  std::uint32_t  // src: GUESS (confidence: medium) (size of the array of 0x50-byte records with a pathing location each)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame_1408ebf50(BGSSaveGameBuffer* writer /* src: GUESS (medium) */); // sub_1408ebf50
    SKD_METHOD void* LoadGame_1408ebf80(BGSLoadGameBuffer* r /* src: GUESS (low) */); // sub_1408ebf80
    SKD_METHOD unsigned int SubmitPathRequest_1408ec000(); // sub_1408ec000
    SKD_METHOD CombatPathingRequestAdapter* UpdateRequestAdapter(); // sub_1408ec0d0
    SKD_METHOD void* Destruct_1408ec1e0(char flags /* src: GUESS (high) */); // sub_1408ec1e0
    SKD_METHOD CombatPathT* Construct_1408ee9d0(Actor* baseSrc /* src: GUESS (low) */, Struct_1408ee9d0* source /* src: GUESS (medium) */); // sub_1408ee9d0
};

static_assert(sizeof(CombatPathT_Hover_None) == 0x58, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, _refCount) == 0x08, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, unk0C) == 0x0C, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, actor) == 0x10, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, state) == 0x14, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, lastState) == 0x18, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, speed) == 0x1C, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, retryTimer) == 0x20, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, waitTimer) == 0x28, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, pathController) == 0x30, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, request) == 0x38, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, unk40) == 0x40, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, unk44) == 0x44, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, hoverPointCapacity) == 0x48, "CombatPathT_Hover_None layout");
static_assert(offsetof(CombatPathT_Hover_None, hoverPointCount) == 0x50, "CombatPathT_Hover_None layout");
