// PathingRequestFlyOrbit -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestFlyOrbit/PathingRequestFlyOrbit.cpp;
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
struct PathingRequestFlyOrbit;

struct PathingRequestFlyOrbit_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestFlyOrbit* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestFlyOrbit* self);
    /* 002 */ void (*CopyTo)(PathingRequestFlyOrbit* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestFlyOrbit* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestFlyOrbit* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestFlyOrbit* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestFlyOrbit* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestFlyOrbit_vtbl) == 0x38, "PathingRequestFlyOrbit vtable");

struct PathingRequestFlyOrbit : public PathingRequestFly {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestFlyOrbit();           // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f74f0
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f74a0
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f7570
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f75f0

    // flat union member was: const PathingRequestFlyOrbit_vtbl* vtbl;      // classhdr: vtable access

    float radius;                             // 128  // src: FO4_PDB +0x128 (old: unk128)
    uint32_t direction;                       // 12C  std::uint32_t  // src: FO4_PDB (confidence: high) PathingRequestFlyOrbit::eDirection (integer saved right after the radius, as in Fallout 4)
    float unk130;                             // 130
    float unk134;                             // 134
    float unk138;                             // 138
    unsigned char _pad_13C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestFlyOrbit* Construct_1404f7310(); // sub_1404f7310
    SKD_METHOD PathingRequestFlyOrbit* Construct_1404f7380(float value /* src: GUESS (low) */); // sub_1404f7380
    SKD_METHOD PathingRequestFlyOrbit* Construct_1404f7400(unsigned int* other); // sub_1404f7400
    SKD_METHOD int GetTypeId();                         // sub_1404f74f0
    SKD_METHOD void Save(BSPathingStreamWrite* writer /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f7570
    SKD_METHOD PathingRequestFlyOrbit* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_1404f76e0
    SKD_METHOD void* sub_1404f7470(PathingRequestFlyOrbit* visitor /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f7470
    static SKD_METHOD unsigned int GetClassType_1404f7530(); // sub_1404f7530
    SKD_METHOD void Read_1404f75f0(long long* readStream /* src: GUESS (medium) */);      // sub_1404f75f0
};

static_assert(sizeof(PathingRequestFlyOrbit) == 0x140, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, _refCount) == 0x08, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, start) == 0x10, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, goal) == 0x48, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, restrictions) == 0x98, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, searchParameters) == 0xB0, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, actorAttributes) == 0xC0, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, movementActorAvoidanceParameters) == 0xD8, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, defaultParameters) == 0xF8, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, refHandle) == 0x100, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, idle) == 0x108, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, idleTargetSpeed) == 0x110, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, keepsGroundClearance) == 0x114, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, heightOffsetMin) == 0x118, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, heightOffsetMax) == 0x11C, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, useHeightOffset) == 0x120, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, radius) == 0x128, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, direction) == 0x12C, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, unk130) == 0x130, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, unk134) == 0x134, "PathingRequestFlyOrbit layout");
static_assert(offsetof(PathingRequestFlyOrbit, unk138) == 0x138, "PathingRequestFlyOrbit layout");
