// PathingRequestHide -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestHide/PathingRequestHide.cpp;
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
struct PathingRequestHide;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingRequestHide_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestHide* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestHide* self);
    /* 002 */ void (*CopyTo)(PathingRequestHide* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestHide* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestHide* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestHide* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestHide* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestHide_vtbl) == 0x38, "PathingRequestHide vtable");

struct PathingRequestHide : public PathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestHide();               // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f7cf0
    virtual SKD_METHOD void CopyTo(BSPathingRequest* dst__p /* src: GUESS (medium) */) override; // slot 002  sub_1404f7ca0
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f7d70
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f7dc0

    // flat union member was: const PathingRequestHide_vtbl* vtbl;          // classhdr: vtable access

    uint8_t threatLocation[48];               // 100  std::uint8_t [0x30]  // src: FO4_PDB +0x100 (old: unk100)
    float minHideDistance;                    // 130  // src: FO4_PDB +0x130 (old: unk130)
    unsigned char _pad_134[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) PathingRequestHide* Construct_1404f7b80(); // sub_1404f7b80
    SKD_METHOD PathingRequestHide* Construct_1404f7be0(void* src /* src: GUESS (high) */); // sub_1404f7be0
    SKD_METHOD unsigned int GetTypeId();                // sub_1404f7cf0
    SKD_METHOD long long Write(PathingStreamSaveGame* target /* src: GUESS (low) */);   // sub_1404f7d70
    SKD_METHOD long long Read(PathingStreamLoadGame* target /* src: GUESS (low) */);              // sub_1404f7dc0
    SKD_METHOD PathingRequestHide* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404f7e10
    SKD_METHOD void* sub_1404f7c70(PathingRequestHide* self /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f7c70
    static SKD_METHOD unsigned GetClassType_1404f7d30(); // sub_1404f7d30
};

static_assert(sizeof(PathingRequestHide) == 0x138, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, _refCount) == 0x08, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, start) == 0x10, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, goal) == 0x48, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, restrictions) == 0x98, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, searchParameters) == 0xB0, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, actorAttributes) == 0xC0, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, movementActorAvoidanceParameters) == 0xD8, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, defaultParameters) == 0xF8, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, threatLocation) == 0x100, "PathingRequestHide layout");
static_assert(offsetof(PathingRequestHide, minHideDistance) == 0x130, "PathingRequestHide layout");
