// PathingRequestClosestGoal -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestClosestGoal.cpp;
// keep it in step with the class file.
// REAL BASES: PathingRequest at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PathingRequest=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PathingRequest.h"

struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct PathingRequestClosestGoal;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingRequestClosestGoal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestClosestGoal* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestClosestGoal* self);
    /* 002 */ void (*CopyTo)(PathingRequestClosestGoal* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestClosestGoal* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestClosestGoal* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestClosestGoal* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestClosestGoal* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestClosestGoal_vtbl) == 0x38, "PathingRequestClosestGoal vtable");

struct PathingRequestClosestGoal : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestClosestGoal();        // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f2990
    virtual SKD_METHOD void CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) override; // slot 002  sub_1404f2940
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f2a10
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f2aa0

    // flat union member was: const PathingRequestClosestGoal_vtbl* vtbl;   // classhdr: vtable access

    clib::BSTArray<void> goals;               // 100  BSTArray<void>  // src: FO4_PDB +0x100 (old: unk100)
    uint32_t closestGoal;                     // 118  std::uint32_t  // src: FO4_PDB +0x118 (old: unk118)
    unsigned char _pad_11C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) PathingRequestClosestGoal* Construct();           // sub_1404f28b0
    SKD_METHOD unsigned int GetType_1404f2990();        // sub_1404f2990
    SKD_METHOD __int64 Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_1404f2a10
    SKD_METHOD __int64 Read(__int64 arStream /* name src: FO4_PDB */); // sub_1404f2aa0
    SKD_METHOD PathingRequestClosestGoal* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404f38c0
    static SKD_METHOD unsigned GetClassType_1404f29d0(); // sub_1404f29d0
    __declspec(noinline) void Destruct_1404f3660();               // sub_1404f3660
};

static_assert(sizeof(PathingRequestClosestGoal) == 0x120, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, _refCount) == 0x08, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, start) == 0x10, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, goal) == 0x48, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, restrictions) == 0x98, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, searchParameters) == 0xB0, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, actorAttributes) == 0xC0, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, movementActorAvoidanceParameters) == 0xD8, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, defaultParameters) == 0xF8, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "PathingRequestClosestGoal layout");
static_assert(offsetof(PathingRequestClosestGoal, closestGoal) == 0x118, "PathingRequestClosestGoal layout");
