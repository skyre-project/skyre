// PathingRequestStopMoving -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestStopMoving.cpp;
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
struct PathingRequestStopMoving;

struct PathingRequestStopMoving_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestStopMoving* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestStopMoving* self);
    /* 002 */ void (*CopyTo)(PathingRequestStopMoving* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestStopMoving* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestStopMoving* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestStopMoving* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestStopMoving* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestStopMoving_vtbl) == 0x38, "PathingRequestStopMoving vtable");

struct PathingRequestStopMoving : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestStopMoving();         // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f9670

    // flat union member was: const PathingRequestStopMoving_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestStopMoving* Construct();           // sub_1404f9620
    SKD_METHOD int GetType_1404f9670();                 // sub_1404f9670
    SKD_METHOD PathingRequestStopMoving* DeletingDtor(unsigned int flags /* src: GUESS (high) */); // sub_1404f96f0
    static SKD_METHOD int GetClassType_1404f96b0();     // sub_1404f96b0
};

static_assert(sizeof(PathingRequestStopMoving) == 0x100, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, _refCount) == 0x08, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, start) == 0x10, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, goal) == 0x48, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, restrictions) == 0x98, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, searchParameters) == 0xB0, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, actorAttributes) == 0xC0, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, movementActorAvoidanceParameters) == 0xD8, "PathingRequestStopMoving layout");
static_assert(offsetof(PathingRequestStopMoving, defaultParameters) == 0xF8, "PathingRequestStopMoving layout");
