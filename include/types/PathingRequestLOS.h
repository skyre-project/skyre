// PathingRequestLOS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestLOS/PathingRequestLOS.cpp, src/shared/pathfinding/PathingRequestLOS/PathingRequestLOS_p2.cpp;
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
struct PathingRequestLOS;

struct PathingRequestLOS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestLOS* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestLOS* self);
    /* 002 */ void (*CopyTo)(PathingRequestLOS* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestLOS* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestLOS* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestLOS* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestLOS* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestLOS_vtbl) == 0x38, "PathingRequestLOS vtable");

struct PathingRequestLOS : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestLOS();                // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f82b0
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f81e0
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f8330
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f8430

    // flat union member was: const PathingRequestLOS_vtbl* vtbl;           // classhdr: vtable access

    void* losGridMap;                         // 100  // src: FNV_XBOX_PDB +0x100 (old: unk100)
    clib::BSTArray<void> ignoreLocations;     // 108  BSTArray<void>  // src: FNV_XBOX_PDB +0x108 (old: unk108)
    float ignoreLocationRadius;               // 120  // src: FNV_XBOX_PDB +0x120 (old: unk120)
    float searchCenterX;                      // 124  // src: FNV_XBOX_PDB +0x124 (old: unk124)
    float searchCenterY;                      // 128  // src: FNV_XBOX_PDB +0x128 (old: unk128)
    float searchCenterZ;                      // 12C  // src: FNV_XBOX_PDB +0x12C (old: unk12C)
    float searchCenterRadius;                 // 130  // src: FNV_XBOX_PDB +0x130 (old: unk130)
    unsigned char _pad_134[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestLOS* Construct(PathingRequestLOS* src /* src: GUESS (high) */);           // sub_1404f80b0
    SKD_METHOD long long CopyTo(PathingRequestLOS* apDest /* name src: FO4_PDB */);           // sub_1404f81e0
    SKD_METHOD unsigned int GetSingleton();             // sub_1404f82b0
    SKD_METHOD void Save(BSPathingStreamWrite* stream /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1404f8330
    SKD_METHOD __int64 Load(BSPathingStreamRead* ser /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1404f8430
    SKD_METHOD PathingRequestLOS* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1404f8790
    SKD_METHOD PathingRequestLOS* operator=(void* aRequest /* name src: FO4_PDB */); // sub_1404f81b0
    static SKD_METHOD unsigned GetClassType_1404f82f0(); // sub_1404f82f0
    SKD_METHOD void Destruct_1404f86b0();               // sub_1404f86b0
};

static_assert(sizeof(PathingRequestLOS) == 0x138, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, _refCount) == 0x08, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, start) == 0x10, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, goal) == 0x48, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, restrictions) == 0x98, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, searchParameters) == 0xB0, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, actorAttributes) == 0xC0, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, movementActorAvoidanceParameters) == 0xD8, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, defaultParameters) == 0xF8, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, losGridMap) == 0x100, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, ignoreLocations) == 0x108, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, ignoreLocationRadius) == 0x120, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, searchCenterX) == 0x124, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, searchCenterY) == 0x128, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, searchCenterZ) == 0x12C, "PathingRequestLOS layout");
static_assert(offsetof(PathingRequestLOS, searchCenterRadius) == 0x130, "PathingRequestLOS layout");
