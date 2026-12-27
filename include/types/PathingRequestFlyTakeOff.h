// PathingRequestFlyTakeOff -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestFlyTakeOff.cpp;
// keep it in step with the class file.
// REAL BASES: PathingRequestFly at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PathingRequestFly=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PathingRequestFly.h"

struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct PathingRequestFlyTakeOff;

struct PathingRequestFlyOrbit;  // classhdr: method type
struct PathingRequestFlyTakeOff_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestFlyTakeOff* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestFlyTakeOff* self);
    /* 002 */ void (*CopyTo)(PathingRequestFlyTakeOff* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestFlyTakeOff* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestFlyTakeOff* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestFlyTakeOff* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestFlyTakeOff* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestFlyTakeOff_vtbl) == 0x38, "PathingRequestFlyTakeOff vtable");

struct PathingRequestFlyTakeOff : public PathingRequestFly {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestFlyTakeOff();         // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f7920
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f7910
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f79a0
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f79b0

    // flat union member was: const PathingRequestFlyTakeOff_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestFlyTakeOff* Construct_1404f7880();      // sub_1404f7880
    SKD_METHOD PathingRequestFlyTakeOff* Construct_1404f78b0(PathingRequestFlyOrbit* arRequest /* name src: FO4_PDB */); // sub_1404f78b0
    SKD_METHOD unsigned int GetType_1404f7920();        // sub_1404f7920
    SKD_METHOD PathingRequestFlyTakeOff* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);           // sub_1404f79d0
    SKD_METHOD void* sub_1404f78e0(PathingRequestFlyTakeOff* self /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1404f78e0
    static SKD_METHOD int GetClassType_1404f7960();     // sub_1404f7960
};

static_assert(sizeof(PathingRequestFlyTakeOff) == 0x128, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, _refCount) == 0x08, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, start) == 0x10, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, goal) == 0x48, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, restrictions) == 0x98, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, searchParameters) == 0xB0, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, actorAttributes) == 0xC0, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, movementActorAvoidanceParameters) == 0xD8, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, defaultParameters) == 0xF8, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, refHandle) == 0x100, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, idle) == 0x108, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, idleTargetSpeed) == 0x110, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, keepsGroundClearance) == 0x114, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, heightOffsetMin) == 0x118, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, heightOffsetMax) == 0x11C, "PathingRequestFlyTakeOff layout");
static_assert(offsetof(PathingRequestFlyTakeOff, useHeightOffset) == 0x120, "PathingRequestFlyTakeOff layout");
