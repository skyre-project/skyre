// CombatPathT_Flight_Ref -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT_Flight_Ref.cpp;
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
struct CombatPathT_Flight_Ref;

struct CombatPathT_Flight_Ref_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Flight_Ref* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Flight_Ref* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Flight_Ref* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Flight_Ref* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Flight_Ref* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Flight_Ref_vtbl) == 0x68, "CombatPathT_Flight_Ref vtable");

struct CombatPathT_Flight_Ref : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Flight_Ref();           // slot 000

    // flat union member was: const CombatPathT_Flight_Ref_vtbl* vtbl;      // classhdr: vtable access

    uint32_t destination;                     // 48  std::uint32_t  // src: GUESS (confidence: high) (passed to CombatPathDestinationRef LoadGame and Update)
    unsigned char _pad_4C[0x20];
    float unk6C;                              // 6C
    float unk70;                              // 70
    unsigned char _pad_74[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame_1408ea870(BGSSaveGameBuffer* writer /* src: GUESS (medium) */); // sub_1408ea870
    SKD_METHOD void LoadGame_1408ea8b0(BGSLoadGameBuffer* r /* src: GUESS (low) */); // sub_1408ea8b0
    SKD_METHOD void Update();                           // sub_1408ea900
    __declspec(noinline) long long Destruct_1408ea9c0(unsigned int flags /* src: GUESS (medium) */) throw(...); // sub_1408ea9c0
};

static_assert(sizeof(CombatPathT_Flight_Ref) == 0x78, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, _refCount) == 0x08, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, unk0C) == 0x0C, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, actor) == 0x10, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, state) == 0x14, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, lastState) == 0x18, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, speed) == 0x1C, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, retryTimer) == 0x20, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, waitTimer) == 0x28, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, pathController) == 0x30, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, request) == 0x38, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, unk40) == 0x40, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, unk44) == 0x44, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, destination) == 0x48, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, unk6C) == 0x6C, "CombatPathT_Flight_Ref layout");
static_assert(offsetof(CombatPathT_Flight_Ref, unk70) == 0x70, "CombatPathT_Flight_Ref layout");
