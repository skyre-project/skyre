// CombatPathingRequestAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathingRequestAdapter.cpp;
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
struct CombatPathingRequestAdapter;

struct BGSLoadGameBuffer;  // classhdr: method type
struct PathingRequestFly;  // classhdr: method type
struct CombatPathingRequestAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathingRequestAdapter* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(CombatPathingRequestAdapter* self);
    /* 002 */ void (*CopyTo)(CombatPathingRequestAdapter* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(CombatPathingRequestAdapter* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(CombatPathingRequestAdapter* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(CombatPathingRequestAdapter* self);
    /* 006 */ void (*PrintDebugText)(CombatPathingRequestAdapter* self, IDebugText* debugText);
    /* 007 */ void* SetupSearch;  // src: LE_MAP
    /* 008 */ void* StartSearch;  // src: LE_MAP
    /* 009 */ void* FinishSearch;  // src: LE_MAP
    /* 00A */ void* CreateBuilder;  // src: LE_MAP
    /* 00B */ void* SaveGame;  // src: LE_MAP
    /* 00C */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatPathingRequestAdapter_vtbl) == 0x68, "CombatPathingRequestAdapter vtable");

struct CombatPathingRequestAdapter : public CombatPathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathingRequestAdapter();      // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1408e5420
    virtual SKD_METHOD void CopyTo(BSPathingRequest* dst__p /* src: GUESS (medium) */) override; // slot 002  sub_1408e5330
    virtual void SaveGame(void* a2) override;           // slot 00B  retail: sub_1408e5430
    virtual int64_t LoadGame(void* a2) override;        // slot 00C  retail: sub_1408e5490

    // flat union member was: const CombatPathingRequestAdapter_vtbl* vtbl; // classhdr: vtable access

    void* request;                            // 118  // src: FO4_PDB +0x118 (old: pathingRequestFly)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame(char* context /* src: GUESS (low) */); // sub_1408e5430
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */);       // sub_1408e5490
    SKD_METHOD CombatPathingRequestAdapter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1408e6740
    SKD_METHOD CombatPathingRequestAdapter* Construct(PathingRequestFly* request /* src: GUESS (medium) */);           // sub_1408ef190
    static __declspec(noinline) int GetType_1408e7bd0();          // sub_1408e7bd0
};

static_assert(sizeof(CombatPathingRequestAdapter) == 0x120, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, _refCount) == 0x08, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, start) == 0x10, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, goal) == 0x48, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, restrictions) == 0x98, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, searchParameters) == 0xB0, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, actorAttributes) == 0xC0, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, movementActorAvoidanceParameters) == 0xD8, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, defaultParameters) == 0xF8, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, actorHandle) == 0x100, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, flags) == 0x104, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, searchRadius) == 0x108, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, updatingPath) == 0x110, "CombatPathingRequestAdapter layout");
static_assert(offsetof(CombatPathingRequestAdapter, request) == 0x118, "CombatPathingRequestAdapter layout");
