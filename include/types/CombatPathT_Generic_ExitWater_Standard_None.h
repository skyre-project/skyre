// CombatPathT_Generic_ExitWater_Standard_None -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_ExitWater_Standard_None.cpp;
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
struct CombatPathT_Generic_ExitWater_Standard_None;

struct CombatPathT;  // classhdr: method type
struct CombatPathT_Generic_ExitWater_Standard_None_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_ExitWater_Standard_None* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_ExitWater_Standard_None* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_ExitWater_Standard_None* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_ExitWater_Standard_None* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_ExitWater_Standard_None* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_ExitWater_Standard_None_vtbl) == 0x68, "CombatPathT_Generic_ExitWater_Standard_None vtable");

struct CombatPathT_Generic_ExitWater_Standard_None : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_ExitWater_Standard_None(); // slot 000

    // flat union member was: const CombatPathT_Generic_ExitWater_Standard_None_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Accept(BGSSaveGameBuffer* visitor /* src: GUESS (low) */); // sub_1408bfac0
    SKD_METHOD long long LoadGame_1408bfb60(BGSLoadGameBuffer* r /* src: GUESS (medium) */); // sub_1408bfb60
    SKD_METHOD unsigned int RefreshTargetFromHandle();  // sub_1408bfca0
    SKD_METHOD unsigned int Update_1408bfd80();         // sub_1408bfd80
    SKD_METHOD void* CreateCombatPathingRequest();      // sub_1408bfdf0
    SKD_METHOD void* CopyCombatPathingRequest();        // sub_1408bfef0
    SKD_METHOD CombatPathT* Destruct_1408c0020(unsigned int flags /* src: GUESS (medium) */); // sub_1408c0020
};

static_assert(sizeof(CombatPathT_Generic_ExitWater_Standard_None) == 0x58, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, _refCount) == 0x08, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, unk0C) == 0x0C, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, actor) == 0x10, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, state) == 0x14, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, lastState) == 0x18, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, speed) == 0x1C, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, retryTimer) == 0x20, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, waitTimer) == 0x28, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, pathController) == 0x30, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, request) == 0x38, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, unk40) == 0x40, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, unk44) == 0x44, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, unk48) == 0x48, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, unk4C) == 0x4C, "CombatPathT_Generic_ExitWater_Standard_None layout");
static_assert(offsetof(CombatPathT_Generic_ExitWater_Standard_None, unk50) == 0x50, "CombatPathT_Generic_ExitWater_Standard_None layout");
