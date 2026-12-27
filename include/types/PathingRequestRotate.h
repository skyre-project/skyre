// PathingRequestRotate -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestRotate.cpp;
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
struct PathingRequestRotate;

struct PathingRequestRotate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestRotate* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestRotate* self);
    /* 002 */ void (*CopyTo)(PathingRequestRotate* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestRotate* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestRotate* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestRotate* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestRotate* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestRotate_vtbl) == 0x38, "PathingRequestRotate vtable");

struct PathingRequestRotate : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestRotate();             // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f9080

    // flat union member was: const PathingRequestRotate_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestRotate* Construct_1404f8fc0(); // sub_1404f8fc0
    SKD_METHOD PathingRequestRotate* Construct_1404f9050(void* arRequest /* name src: FO4_PDB */); // sub_1404f9050
    SKD_METHOD long long GetType_1404f9080();           // sub_1404f9080
    SKD_METHOD PathingRequestRotate* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1404f9100
    static SKD_METHOD int GetClassType_1404f90c0();     // sub_1404f90c0
};

static_assert(sizeof(PathingRequestRotate) == 0x100, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, _refCount) == 0x08, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, start) == 0x10, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, goal) == 0x48, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, restrictions) == 0x98, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, searchParameters) == 0xB0, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, actorAttributes) == 0xC0, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, movementActorAvoidanceParameters) == 0xD8, "PathingRequestRotate layout");
static_assert(offsetof(PathingRequestRotate, defaultParameters) == 0xF8, "PathingRequestRotate layout");
