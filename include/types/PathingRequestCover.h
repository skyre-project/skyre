// PathingRequestCover -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestCover.cpp;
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
struct PathingRequestCover;

struct PathingRequestCover_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestCover* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestCover* self);
    /* 002 */ void (*CopyTo)(PathingRequestCover* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestCover* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestCover* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestCover* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestCover* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestCover_vtbl) == 0x38, "PathingRequestCover vtable");

struct PathingRequestCover : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestCover();              // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f4300
    virtual SKD_METHOD void CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) override; // slot 002  sub_1404f4380

    // flat union member was: const PathingRequestCover_vtbl* vtbl;         // classhdr: vtable access

    uint32_t threatX;                         // 100  std::uint32_t  // src: FNV_XBOX_PDB +0x100 (old: unk100)
    uint32_t threatY;                         // 104  std::uint32_t  // src: FNV_XBOX_PDB +0x104 (old: unk104)
    uint32_t threatZ;                         // 108  std::uint32_t  // src: FNV_XBOX_PDB +0x108 (old: unk108)
    uint32_t maxCoverDistance;                // 10C  std::uint32_t  // src: FNV_XBOX_PDB +0x10C (old: unk10C)
    uint32_t actorCrouchHeight;               // 110  std::uint32_t  // src: FNV_XBOX_PDB +0x110 (old: unk110)
    uint32_t maxHeightChange;                 // 114  std::uint32_t  // src: FNV_XBOX_PDB +0x114 (old: unk114)
    uint32_t maxResults;                      // 118  std::uint32_t  // src: FNV_XBOX_PDB +0x118 (old: unk118)
    uint8_t canCrouch;                        // 11C  std::uint8_t  // src: FNV_XBOX_PDB +0x11C (old: unk11C)
    uint8_t findBothSides;                    // 11D  std::uint8_t  // src: FNV_XBOX_PDB +0x11D (old: unk11D)
    uint8_t findBehindTarget;                 // 11E  std::uint8_t  // src: FNV_XBOX_PDB +0x11E (old: unk11E)
    uint8_t sortFarthestFirst;                // 11F  std::uint8_t  // src: FNV_XBOX_PDB +0x11F (old: unk11F)
    uint8_t sortDistanceFromTarget;           // 120  std::uint8_t  // src: FNV_XBOX_PDB +0x120 (old: unk120)
    uint8_t hideCover;                        // 121  std::uint8_t  // src: FNV_XBOX_PDB +0x121 (old: unk121)
    unsigned char _pad_122[0x2];
    float distanceProjectionVectorX;          // 124  // src: FNV_XBOX_PDB +0x124 (old: unk124)
    float distanceProjectionVectorY;          // 128  // src: FNV_XBOX_PDB +0x128 (old: unk128)
    float distanceProjectionVectorZ;          // 12C  // src: FNV_XBOX_PDB +0x12C (old: unk12C)
    float actorLocationX;                     // 130  // src: FNV_XBOX_PDB +0x130 (old: unk130)
    float actorLocationY;                     // 134  // src: FNV_XBOX_PDB +0x134 (old: unk134)
    float actorLocationZ;                     // 138  // src: FNV_XBOX_PDB +0x138 (old: unk138)
    unsigned char _pad_13C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestCover* Construct();           // sub_1404f41c0
    SKD_METHOD unsigned int GetType_1404f4300();        // sub_1404f4300
    SKD_METHOD PathingRequestCover* DeletingDtor(char freeFlag /* src: GUESS (medium) (bit0 selects free) */); // sub_1404f4ce0
    static SKD_METHOD unsigned int GetClassType_1404f4340(); // sub_1404f4340
};

static_assert(sizeof(PathingRequestCover) == 0x140, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, _refCount) == 0x08, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, start) == 0x10, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, goal) == 0x48, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, restrictions) == 0x98, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, searchParameters) == 0xB0, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, actorAttributes) == 0xC0, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, movementActorAvoidanceParameters) == 0xD8, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, defaultParameters) == 0xF8, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, threatX) == 0x100, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, threatY) == 0x104, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, threatZ) == 0x108, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, maxCoverDistance) == 0x10C, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, actorCrouchHeight) == 0x110, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, maxHeightChange) == 0x114, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, maxResults) == 0x118, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, canCrouch) == 0x11C, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, findBothSides) == 0x11D, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, findBehindTarget) == 0x11E, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, sortFarthestFirst) == 0x11F, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, sortDistanceFromTarget) == 0x120, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, hideCover) == 0x121, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, distanceProjectionVectorX) == 0x124, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, distanceProjectionVectorY) == 0x128, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, distanceProjectionVectorZ) == 0x12C, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, actorLocationX) == 0x130, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, actorLocationY) == 0x134, "PathingRequestCover layout");
static_assert(offsetof(PathingRequestCover, actorLocationZ) == 0x138, "PathingRequestCover layout");
