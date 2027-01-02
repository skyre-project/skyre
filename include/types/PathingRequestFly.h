// PathingRequestFly -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestFly/PathingRequestFly.cpp;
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

struct TESIdleForm;
struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct PathingRequestFly;

struct PathingRequestFlyOrbit;  // classhdr: method type
struct PathingRequestFly_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestFly* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestFly* self);
    /* 002 */ void (*CopyTo)(PathingRequestFly* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestFly* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestFly* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestFly* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestFly* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestFly_vtbl) == 0x38, "PathingRequestFly vtable");

struct PathingRequestFly : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestFly();                // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f53c0
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f5350
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f5440
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f5570

    // flat union member was: const PathingRequestFly_vtbl* vtbl;           // classhdr: vtable access

    uint32_t refHandle;                       // 100  std::uint32_t  // src: FO4_PDB (confidence: high) PathingRequestFly::hRef (reference handle saved and restored by Write and Read)
    unsigned char _pad_104[0x4];
    TESIdleForm* idle;                        // 108  // src: FO4_PDB +0x108 (old: unk108)  // type src: FO4_PDB
    float idleTargetSpeed;                    // 110  // src: FO4_PDB +0x110 (old: unk110)
    uint8_t keepsGroundClearance;             // 114  std::uint8_t  // src: GUESS (confidence: medium) (flight path keeps a random height in the offset range above ground hits)
    unsigned char _pad_115[0x3];
    float heightOffsetMin;                    // 118  // src: FO4_PDB +0x118 (old: unk118)
    float heightOffsetMax;                    // 11C  // src: FO4_PDB +0x11C (old: unk11C)
    bool useHeightOffset;                     // 120  // src: FO4_PDB +0x120 (old: unk120)
    unsigned char _pad_121[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestFly* Construct_1404f5230(); // sub_1404f5230
    SKD_METHOD PathingRequestFly* Construct_1404f5290(PathingRequestFlyOrbit* aRequest /* name src: FO4_PDB */); // sub_1404f5290
    SKD_METHOD int GetTypeId();                         // sub_1404f53c0
    SKD_METHOD long long Write(char* visitor /* src: GUESS (medium) */);     // sub_1404f5440
    SKD_METHOD long long Read(long long* reader /* src: GUESS (low) */); // sub_1404f5570
    SKD_METHOD PathingRequestFly* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1404f56c0
    SKD_METHOD void* sub_1404f5320(PathingRequestFly* visitor /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f5320
    static SKD_METHOD unsigned int GetClassType_1404f5400(); // sub_1404f5400
};

static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, _refCount) == 0x08, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, start) == 0x10, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, goal) == 0x48, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, restrictions) == 0x98, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, searchParameters) == 0xB0, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, actorAttributes) == 0xC0, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, movementActorAvoidanceParameters) == 0xD8, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, defaultParameters) == 0xF8, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, refHandle) == 0x100, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, idle) == 0x108, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, idleTargetSpeed) == 0x110, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, keepsGroundClearance) == 0x114, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, heightOffsetMin) == 0x118, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, heightOffsetMax) == 0x11C, "PathingRequestFly layout");
static_assert(offsetof(PathingRequestFly, useHeightOffset) == 0x120, "PathingRequestFly layout");
