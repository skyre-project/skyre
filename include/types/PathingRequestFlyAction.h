// PathingRequestFlyAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingRequestFlyAction/PathingRequestFlyAction.cpp;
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
struct PathingRequestFlyAction;

struct PathingRequestFlyAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PathingRequestFlyAction* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(PathingRequestFlyAction* self);
    /* 002 */ void (*CopyTo)(PathingRequestFlyAction* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(PathingRequestFlyAction* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(PathingRequestFlyAction* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(PathingRequestFlyAction* self);
    /* 006 */ void (*PrintDebugText)(PathingRequestFlyAction* self, IDebugText* debugText);
};
static_assert(sizeof(PathingRequestFlyAction_vtbl) == 0x38, "PathingRequestFlyAction vtable");

struct PathingRequestFlyAction : public PathingRequestFly {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingRequestFlyAction();          // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1404f5ac0
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1404f5a30
    virtual long long Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) override; // slot 003  retail: sub_1404f5b40
    virtual long long Read(BSPathingStreamRead* stream /* src: GUESS (high) */) override; // slot 004  retail: sub_1404f5ce0

    // flat union member was: const PathingRequestFlyAction_vtbl* vtbl;     // classhdr: vtable access

    uint32_t actionType;                      // 128  std::uint32_t  // src: FO4_PDB +0x128 (old: unk128)
    uint32_t targetHandle;                    // 12C  std::uint32_t  // src: FO4_PDB +0x12C (old: unk12C)
    float targetLocationX;                    // 130  // src: FO4_PDB +0x130 (old: unk130)
    float targetLocationY;                    // 134  // src: FO4_PDB +0x134 (old: unk134)
    float targetLocationZ;                    // 138  // src: FO4_PDB +0x138 (old: unk138)
    unsigned char _pad_13C[0x4];
    void* formEntry;                          // 140  // src: FO4_PDB +0x140 (old: unk140)
    void* formAction;                         // 148  // src: FO4_PDB +0x148 (old: unk148)
    void* formActionFailed;                   // 150  // src: FO4_PDB +0x150 (old: unk150)
    uint8_t disableCollisionChecks;           // 158  std::uint8_t  // src: FO4_PDB +0x158 (old: unk158)
    unsigned char _pad_159[0x3];
    uint32_t targetCollisionGroup;            // 15C  std::uint32_t  // src: FO4_PDB +0x15C (old: unk15C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingRequestFlyAction* Construct_1404f58b0(); // sub_1404f58b0
    SKD_METHOD PathingRequestFlyAction* Construct_1404f5940(PathingRequestFlyAction* other /* src: GUESS (high) */); // sub_1404f5940
    SKD_METHOD unsigned GetStaticTypeID();              // sub_1404f5ac0
    SKD_METHOD PathingRequestFlyAction* DeletingDtor(char flags /* src: GUESS (medium) */);           // sub_1404f5ec0
    SKD_METHOD void* sub_1404f5a00(PathingRequestFlyAction* handler /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_1404f5a00
    static SKD_METHOD int GetClassType_1404f5b00();     // sub_1404f5b00
    SKD_METHOD void Write_1404f5b40(void* object__p);   // sub_1404f5b40
    SKD_METHOD long long Read_1404f5ce0(void* stream__p); // sub_1404f5ce0
};

static_assert(sizeof(PathingRequestFlyAction) == 0x160, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, _refCount) == 0x08, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, start) == 0x10, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, goal) == 0x48, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, restrictions) == 0x98, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, searchParameters) == 0xB0, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, actorAttributes) == 0xC0, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, movementActorAvoidanceParameters) == 0xD8, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, defaultParameters) == 0xF8, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, refHandle) == 0x100, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, idle) == 0x108, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, idleTargetSpeed) == 0x110, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, keepsGroundClearance) == 0x114, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, heightOffsetMin) == 0x118, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, heightOffsetMax) == 0x11C, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, useHeightOffset) == 0x120, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, actionType) == 0x128, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, targetHandle) == 0x12C, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, targetLocationX) == 0x130, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, targetLocationY) == 0x134, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, targetLocationZ) == 0x138, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, formEntry) == 0x140, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, formAction) == 0x148, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, formActionFailed) == 0x150, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, disableCollisionChecks) == 0x158, "PathingRequestFlyAction layout");
static_assert(offsetof(PathingRequestFlyAction, targetCollisionGroup) == 0x15C, "PathingRequestFlyAction layout");
