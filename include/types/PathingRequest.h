// PathingRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequest.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingRequest at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingRequest=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingRequest.h"

struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct PathingRequest;

struct PathingRequest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequest* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequest* self);
    /* 002 */ void (*CopyTo)(PathingRequest* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequest* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequest* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequest* self);
    /* 006 */ void (*PrintDebugText)(PathingRequest* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequest_vtbl) == 0x38, "PathingRequest vtable");

struct PathingRequest : public BSPathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequest();                   // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404e3300
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404e3380
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404e3390

    // flat union member was: const PathingRequest_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) PathingRequest* Construct_1404e3260();   // sub_1404e3260
    __declspec(noinline) PathingRequest* Construct_1404e32b0(void* aRequest /* name src: FO4_PDB */);        // sub_1404e32b0
    SKD_METHOD unsigned DeleteThis();                   // sub_1404e3300
    SKD_METHOD PathingRequest* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404e35f0
    static SKD_METHOD int GetClassType_1404e3340();     // sub_1404e3340
};

static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest layout");
static_assert(offsetof(PathingRequest, _refCount) == 0x08, "PathingRequest layout");
static_assert(offsetof(PathingRequest, start) == 0x10, "PathingRequest layout");
static_assert(offsetof(PathingRequest, goal) == 0x48, "PathingRequest layout");
static_assert(offsetof(PathingRequest, restrictions) == 0x98, "PathingRequest layout");
static_assert(offsetof(PathingRequest, searchParameters) == 0xB0, "PathingRequest layout");
static_assert(offsetof(PathingRequest, actorAttributes) == 0xC0, "PathingRequest layout");
static_assert(offsetof(PathingRequest, movementActorAvoidanceParameters) == 0xD8, "PathingRequest layout");
static_assert(offsetof(PathingRequest, defaultParameters) == 0xF8, "PathingRequest layout");
