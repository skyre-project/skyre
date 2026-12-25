// PathingRequestFlyLand -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestFlyLand/PathingRequestFlyLand.cpp;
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
struct PathingRequestFlyLand;

struct PathingRequestFlyLand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestFlyLand* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestFlyLand* self);
    /* 002 */ void (*CopyTo)(PathingRequestFlyLand* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestFlyLand* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestFlyLand* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestFlyLand* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestFlyLand* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestFlyLand_vtbl) == 0x38, "PathingRequestFlyLand vtable");

struct PathingRequestFlyLand : public PathingRequestFly {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestFlyLand();            // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f6e90
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f6e30
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f6f10
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f7010

    // flat union member was: const PathingRequestFlyLand_vtbl* vtbl;       // classhdr: vtable access

    int32_t landingRefHandle;                 // 128  std::int32_t  // src: FO4_PDB (confidence: medium) PathingRequestFlyLand::hLandingRef (old: unk128)
    float groundLocationX;                    // 12C  // src: FO4_PDB +0x12C (old: unk12C)
    float groundLocationY;                    // 130  // src: FO4_PDB +0x130 (old: unk130)
    float groundLocationZ;                    // 134  // src: FO4_PDB +0x134 (old: unk134)
    uint32_t landingType;                     // 138  std::uint32_t  // src: FO4_PDB +0x138 (old: unk138)
    float searchRadius;                       // 13C  // src: FO4_PDB +0x13C (old: unk13C)
    uint8_t searchOverrideGoalAngle;          // 140  std::uint8_t  // src: FO4_PDB +0x140 (old: unk140)
    unsigned char _pad_141[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestFlyLand* Construct_1404f6d00(); // sub_1404f6d00
    SKD_METHOD PathingRequestFlyLand* Construct_1404f6d70(PathingRequestFlyLand* other /* src: GUESS (medium) */); // sub_1404f6d70
    SKD_METHOD unsigned int GetRuntimeTypeID();         // sub_1404f6e90
    SKD_METHOD __int64 Visit(BSPathingStreamWrite* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1404f6f10
    SKD_METHOD int Load(BSPathingStreamRead* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1404f7010
    SKD_METHOD PathingRequestFlyLand* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1404f7130
    SKD_METHOD void* sub_1404f6e00(PathingRequestFlyLand* handler /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f6e00
    static SKD_METHOD int GetClassType_1404f6ed0();     // sub_1404f6ed0
};

static_assert(sizeof(PathingRequestFlyLand) == 0x148, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, _refCount) == 0x08, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, start) == 0x10, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, goal) == 0x48, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, restrictions) == 0x98, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, searchParameters) == 0xB0, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, actorAttributes) == 0xC0, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, movementActorAvoidanceParameters) == 0xD8, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, defaultParameters) == 0xF8, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, refHandle) == 0x100, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, idle) == 0x108, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, idleTargetSpeed) == 0x110, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, keepsGroundClearance) == 0x114, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, heightOffsetMin) == 0x118, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, heightOffsetMax) == 0x11C, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, useHeightOffset) == 0x120, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, landingRefHandle) == 0x128, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, groundLocationX) == 0x12C, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, groundLocationY) == 0x130, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, groundLocationZ) == 0x134, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, landingType) == 0x138, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, searchRadius) == 0x13C, "PathingRequestFlyLand layout");
static_assert(offsetof(PathingRequestFlyLand, searchOverrideGoalAngle) == 0x140, "PathingRequestFlyLand layout");
