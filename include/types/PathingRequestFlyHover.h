// PathingRequestFlyHover -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestFlyHover/PathingRequestFlyHover.cpp;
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
struct PathingRequestFlyHover;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingRequestFlyHover_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestFlyHover* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestFlyHover* self);
    /* 002 */ void (*CopyTo)(PathingRequestFlyHover* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestFlyHover* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestFlyHover* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestFlyHover* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestFlyHover* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestFlyHover_vtbl) == 0x38, "PathingRequestFlyHover vtable");

struct PathingRequestFlyHover : public PathingRequestFly {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestFlyHover();           // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f6380
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f6310
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f6400
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f64b0

    // flat union member was: const PathingRequestFlyHover_vtbl* vtbl;      // classhdr: vtable access

    float hoverLocationX;                     // 128  // src: FO4_PDB (confidence: high) PathingRequestFlyHover::HoverLocation.x (first of three floats saved before the goal array)
    float hoverLocationY;                     // 12C  // src: FO4_PDB (confidence: high) PathingRequestFlyHover::HoverLocation.y (second float in the same order)
    float hoverLocationZ;                     // 130  // src: FO4_PDB (confidence: high) PathingRequestFlyHover::HoverLocation.z (third float in the same order)
    unsigned char _pad_134[0x4];
    clib::BSTArray<void> prospectiveGoalsA;   // 138  BSTArray<void>  // src: FO4_PDB +0x138 (old: unk138)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestFlyHover* Construct();           // sub_1404f60c0
    SKD_METHOD void CopyTo(char* apDest /* name src: FO4_PDB */);   // sub_1404f6310
    SKD_METHOD unsigned GetClassId();                   // sub_1404f6380
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_1404f6400
    SKD_METHOD long long Read(void** arStream /* name src: FO4_PDB */); // sub_1404f64b0
    SKD_METHOD PathingRequestFlyHover* DeletingDtor(char flag /* src: GUESS (medium) */);       // sub_1404f67f0
    SKD_METHOD void* sub_1404f62e0(PathingRequestFlyHover* owner /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f62e0
    static SKD_METHOD int GetClassType_1404f63c0();     // sub_1404f63c0
};

static_assert(sizeof(PathingRequestFlyHover) == 0x150, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, _refCount) == 0x08, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, start) == 0x10, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, goal) == 0x48, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, restrictions) == 0x98, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, searchParameters) == 0xB0, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, actorAttributes) == 0xC0, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, movementActorAvoidanceParameters) == 0xD8, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, defaultParameters) == 0xF8, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, refHandle) == 0x100, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, idle) == 0x108, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, idleTargetSpeed) == 0x110, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, keepsGroundClearance) == 0x114, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, heightOffsetMin) == 0x118, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, heightOffsetMax) == 0x11C, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, useHeightOffset) == 0x120, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, hoverLocationX) == 0x128, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, hoverLocationY) == 0x12C, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, hoverLocationZ) == 0x130, "PathingRequestFlyHover layout");
static_assert(offsetof(PathingRequestFlyHover, prospectiveGoalsA) == 0x138, "PathingRequestFlyHover layout");
