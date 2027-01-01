// CombatPathingRequestStandard -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathingRequestStandard.cpp;
// keep it in step with the class file.
// REAL BASES: CombatPathingRequest at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatPathingRequest=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatPathingRequest.h"

struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct CombatPathingRequestStandard;

struct CombatPathBuilderT;  // classhdr: method type
struct CombatPathingRequestStandard_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathingRequestStandard* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(CombatPathingRequestStandard* self);
    /* 002 */ void (*CopyTo)(CombatPathingRequestStandard* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(CombatPathingRequestStandard* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(CombatPathingRequestStandard* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(CombatPathingRequestStandard* self);
    /* 006 */ void (*PrintDebugText)(CombatPathingRequestStandard* self, IDebugText* debugText);
    /* 007 */ void* SetupSearch;  // src: LE_MAP
    /* 008 */ void* StartSearch;  // src: LE_MAP
    /* 009 */ void* FinishSearch;  // src: LE_MAP
    /* 00A */ void* CreateBuilder;  // src: LE_MAP
    /* 00B */ void* SaveGame;  // src: LE_MAP
    /* 00C */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatPathingRequestStandard_vtbl) == 0x68, "CombatPathingRequestStandard vtable");

struct CombatPathingRequestStandard : public CombatPathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathingRequestStandard();     // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1408e5320
    virtual void CreateBuilder() override;              // slot 00A  retail: sub_1408e66b0

    // flat union member was: const CombatPathingRequestStandard_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatPathingRequestStandard* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_1408e66c0
    SKD_METHOD CombatPathBuilderT* CreateBuilder(volatile int** arspSolution /* name src: FO4_PDB */);           // sub_1408e7090
    static __declspec(noinline) int GetType_1408e7cf0();          // sub_1408e7cf0
};

static_assert(sizeof(CombatPathingRequestStandard) == 0x118, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, _refCount) == 0x08, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, start) == 0x10, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, goal) == 0x48, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, restrictions) == 0x98, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, searchParameters) == 0xB0, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, actorAttributes) == 0xC0, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, movementActorAvoidanceParameters) == 0xD8, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, defaultParameters) == 0xF8, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, actorHandle) == 0x100, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, flags) == 0x104, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, searchRadius) == 0x108, "CombatPathingRequestStandard layout");
static_assert(offsetof(CombatPathingRequestStandard, updatingPath) == 0x110, "CombatPathingRequestStandard layout");
