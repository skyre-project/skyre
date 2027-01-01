// PathingRequestClosePoint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestClosePoint/PathingRequestClosePoint.cpp;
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
struct PathingRequestClosePoint;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingRequestClosePoint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestClosePoint* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestClosePoint* self);
    /* 002 */ void (*CopyTo)(PathingRequestClosePoint* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestClosePoint* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestClosePoint* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestClosePoint* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestClosePoint* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestClosePoint_vtbl) == 0x38, "PathingRequestClosePoint vtable");

struct PathingRequestClosePoint : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestClosePoint();         // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f23e0
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f2360
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f2460
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f24f0

    // flat union member was: const PathingRequestClosePoint_vtbl* vtbl;    // classhdr: vtable access

    uint8_t minDistLoc[42];                   // 100  std::uint8_t [0x2A]  // src: FO4_PDB (confidence: high) PathingRequestClosePoint::MinDistLoc (old: unk100)
    uint8_t minDistLocFlags;                  // 12A  std::uint8_t  // src: GUESS (confidence: medium) (flags byte at the end of minDistLoc; bit 2 set together with the goal's flags)
    unsigned char _pad_12B[0x5];
    float minDistance;                        // 130  // src: FO4_PDB +0x130 (old: unk130)
    float maxDistance;                        // 134  // src: FO4_PDB +0x134 (old: unk134)
    uint8_t preferredTrisOnly;                // 138  std::uint8_t  // src: FO4_PDB (confidence: medium) PathingRequestClosePoint::bPreferredTrisOnly (flag saved after the distances and before the location)
    uint8_t stochastic;                       // 139  std::uint8_t  // src: FO4_PDB (confidence: medium) PathingRequestClosePoint::bStochastic (first flag saved after the location)
    uint8_t succeeded;                        // 13A  std::uint8_t  // src: FO4_PDB (confidence: medium) PathingRequestClosePoint::bSucceeded (second flag saved after the location)
    unsigned char _pad_13B[0x5];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) PathingRequestClosePoint* Construct_1404f2240(); // sub_1404f2240
    SKD_METHOD void* Construct_1404f22c0(const PathingRequestClosePoint* src /* src: GUESS (high) */); // sub_1404f22c0
    SKD_METHOD long long CopyTo(long long dst /* src: GUESS (high) */);           // sub_1404f2360
    SKD_METHOD unsigned GetTypeID();                    // sub_1404f23e0
    SKD_METHOD long long Write(PathingStreamSaveGame* stream /* src: GUESS (low) */); // sub_1404f2460
    SKD_METHOD long long Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */ /* src: GUESS (low) */);      // sub_1404f24f0
    SKD_METHOD PathingRequestClosePoint* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1404f2580
    static SKD_METHOD unsigned int GetClassType_1404f2420(); // sub_1404f2420
};

static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, _refCount) == 0x08, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, start) == 0x10, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, goal) == 0x48, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, restrictions) == 0x98, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, searchParameters) == 0xB0, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, actorAttributes) == 0xC0, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, movementActorAvoidanceParameters) == 0xD8, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, defaultParameters) == 0xF8, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, minDistLoc) == 0x100, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, minDistLocFlags) == 0x12A, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, minDistance) == 0x130, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, maxDistance) == 0x134, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, preferredTrisOnly) == 0x138, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, stochastic) == 0x139, "PathingRequestClosePoint layout");
static_assert(offsetof(PathingRequestClosePoint, succeeded) == 0x13A, "PathingRequestClosePoint layout");
