// PathingRequestSafeStraightLine -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestSafeStraightLine.cpp;
// keep it in step with the class file.
// REAL BASES: PathingRequestClosePoint at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PathingRequestClosePoint=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PathingRequestClosePoint.h"

struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct PathingRequestSafeStraightLine;

struct PathingRequestSafeStraightLine_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestSafeStraightLine* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestSafeStraightLine* self);
    /* 002 */ void (*CopyTo)(PathingRequestSafeStraightLine* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestSafeStraightLine* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestSafeStraightLine* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestSafeStraightLine* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestSafeStraightLine* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestSafeStraightLine_vtbl) == 0x38, "PathingRequestSafeStraightLine vtable");

struct PathingRequestSafeStraightLine : public PathingRequestClosePoint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestSafeStraightLine();   // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f93a0
    virtual SKD_METHOD void CopyTo(BSPathingRequest* dst__p /* src: GUESS (medium) */) override; // slot 002  sub_1404f9360
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f9420
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f9430

    // flat union member was: const PathingRequestSafeStraightLine_vtbl* vtbl; // classhdr: vtable access

    int64_t target;                           // 140  std::int64_t  // src: FNV_XBOX_PDB +0x140 (old: unk140)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestSafeStraightLine* Construct_1404f92a0(); // sub_1404f92a0
    SKD_METHOD PathingRequestSafeStraightLine* Construct_1404f92e0(PathingRequestSafeStraightLine* other /* src: GUESS (high) */); // sub_1404f92e0
    SKD_METHOD int GetType_1404f93a0();                 // sub_1404f93a0
    SKD_METHOD PathingRequestSafeStraightLine* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404f9450
    static SKD_METHOD int GetClassType_1404f93e0();     // sub_1404f93e0
    SKD_METHOD void* sub_1404f9330(void* target /* src: GUESS (low) */); // sub_1404f9330
};

static_assert(sizeof(PathingRequestSafeStraightLine) == 0x148, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, _refCount) == 0x08, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, start) == 0x10, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, goal) == 0x48, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, restrictions) == 0x98, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, searchParameters) == 0xB0, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, actorAttributes) == 0xC0, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, movementActorAvoidanceParameters) == 0xD8, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, defaultParameters) == 0xF8, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, minDistLoc) == 0x100, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, minDistLocFlags) == 0x12A, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, minDistance) == 0x130, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, maxDistance) == 0x134, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, preferredTrisOnly) == 0x138, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, stochastic) == 0x139, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, succeeded) == 0x13A, "PathingRequestSafeStraightLine layout");
static_assert(offsetof(PathingRequestSafeStraightLine, target) == 0x140, "PathingRequestSafeStraightLine layout");
