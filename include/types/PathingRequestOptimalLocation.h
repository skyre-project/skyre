// PathingRequestOptimalLocation -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestOptimalLocation/PathingRequestOptimalLocation.cpp, src/shared/pathfinding/PathingRequestOptimalLocation/PathingRequestOptimalLocation_p2.cpp;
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
struct PathingRequestOptimalLocation;

struct PathingRequestOptimalLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestOptimalLocation* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestOptimalLocation* self);
    /* 002 */ void (*CopyTo)(PathingRequestOptimalLocation* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestOptimalLocation* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestOptimalLocation* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestOptimalLocation* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestOptimalLocation* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestOptimalLocation_vtbl) == 0x38, "PathingRequestOptimalLocation vtable");

struct PathingRequestOptimalLocation : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestOptimalLocation();    // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f8cc0
    virtual SKD_METHOD void CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) override; // slot 002  sub_1404f8c60
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f8d40
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f8db0

    // flat union member was: const PathingRequestOptimalLocation_vtbl* vtbl; // classhdr: vtable access

    float minDistance;                        // 100  // src: FNV_XBOX_PDB
    float maxDistance;                        // 104  // src: FNV_XBOX_PDB
    float absoluteMinDistance;                // 108  // src: FNV_XBOX_PDB
    float absoluteMaxDistance;                // 10C  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestOptimalLocation* Construct_1404f8b70(); // sub_1404f8b70
    SKD_METHOD PathingRequestOptimalLocation* Construct_1404f8bc0(PathingRequestOptimalLocation* src /* src: GUESS (high) */); // sub_1404f8bc0
    SKD_METHOD unsigned int GetTypeID();                // sub_1404f8cc0
    SKD_METHOD void Serialize(BSPathingStreamWrite* receiver /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f8d40
    SKD_METHOD long long Read(char* arStream /* name src: FO4_PDB */);  // sub_1404f8db0
    SKD_METHOD PathingRequestOptimalLocation* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_1404f8e20
    SKD_METHOD PathingRequestOptimalLocation* operator=(void* aRequest /* name src: FO4_PDB */); // sub_1404f8c30
    static SKD_METHOD unsigned GetClassType_1404f8d00(); // sub_1404f8d00
};

static_assert(sizeof(PathingRequestOptimalLocation) == 0x110, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, _refCount) == 0x08, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, start) == 0x10, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, goal) == 0x48, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, restrictions) == 0x98, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, searchParameters) == 0xB0, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, actorAttributes) == 0xC0, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, movementActorAvoidanceParameters) == 0xD8, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, defaultParameters) == 0xF8, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, minDistance) == 0x100, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, maxDistance) == 0x104, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, absoluteMinDistance) == 0x108, "PathingRequestOptimalLocation layout");
static_assert(offsetof(PathingRequestOptimalLocation, absoluteMaxDistance) == 0x10C, "PathingRequestOptimalLocation layout");
