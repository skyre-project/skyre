// PathingRequestFlee -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestFlee/PathingRequestFlee.cpp;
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
struct PathingRequestFlee;

struct PathingRequestFlee_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestFlee* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestFlee* self);
    /* 002 */ void (*CopyTo)(PathingRequestFlee* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestFlee* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestFlee* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestFlee* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestFlee* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestFlee_vtbl) == 0x38, "PathingRequestFlee vtable");

struct PathingRequestFlee : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestFlee();               // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f4f70
    virtual SKD_METHOD void CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) override; // slot 002  sub_1404f4f30
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f4ff0
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f5030

    // flat union member was: const PathingRequestFlee_vtbl* vtbl;          // classhdr: vtable access

    float minFleeDistance;                    // 100  // src: FNV_XBOX_PDB +0x100 (old: unk100)
    unsigned char _pad_104[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestFlee* Construct_1404f4e80(); // sub_1404f4e80
    SKD_METHOD PathingRequestFlee* Construct_1404f4ec0(PathingRequestFlee* other /* src: GUESS (medium) */); // sub_1404f4ec0
    SKD_METHOD unsigned int GetTypeID();                // sub_1404f4f70
    SKD_METHOD long long Write(char* arStream /* name src: FO4_PDB */);   // sub_1404f4ff0
    SKD_METHOD long long Read(long long arStream /* name src: FO4_PDB */);     // sub_1404f5030
    SKD_METHOD PathingRequestFlee* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404f5070
    SKD_METHOD void* sub_1404f4f00(PathingRequestFlee* self /* src: FO4_PDB */ /* src: GUESS (high) */); // sub_1404f4f00
    static SKD_METHOD unsigned int GetClassType_1404f4fb0(); // sub_1404f4fb0
};

static_assert(sizeof(PathingRequestFlee) == 0x108, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, _refCount) == 0x08, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, start) == 0x10, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, goal) == 0x48, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, restrictions) == 0x98, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, searchParameters) == 0xB0, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, actorAttributes) == 0xC0, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, movementActorAvoidanceParameters) == 0xD8, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, defaultParameters) == 0xF8, "PathingRequestFlee layout");
static_assert(offsetof(PathingRequestFlee, minFleeDistance) == 0x100, "PathingRequestFlee layout");
