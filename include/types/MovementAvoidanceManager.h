// MovementAvoidanceManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAvoidanceManager.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementAvoidanceManager at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementAvoidanceManager=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementAvoidanceManager.h"

struct MovementAvoidanceManager;

struct MovementAvoidanceManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNClosestActorsWithinRangeOfPoint;  // src: FO4_PDB
    /* 002 */ void* GetAvoidancePriority;  // src: LE_MAP
    /* 003 */ void* GetAvoidancePriority_3;  // src: LE_MAP
    /* 004 */ void* CanActorDetectActorForAvoidance;  // src: FO4_PDB
};
static_assert(sizeof(MovementAvoidanceManager_vtbl) == 0x28, "MovementAvoidanceManager vtable");

struct IMovementAvoidanceManager;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct MovementAvoidanceManager : public IMovementAvoidanceManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAvoidanceManager();         // slot 000
    virtual uint32_t GetNClosestActorsWithinRangeOfPoint(void* a2, float a3, void* a4, uint32_t a5) override; // slot 001  retail: sub_140793730
    virtual void GetAvoidancePriority(uint32_t a2, float a3, float a4, void* a5) override; // slot 002  retail: sub_140793dd0
    virtual void GetAvoidancePriority_3() override;     // slot 003  retail: sub_140793d10
    virtual bool CanActorDetectActorForAvoidance(uint32_t a2, uint32_t a3) override; // slot 004  retail: sub_140793e60

    // flat union member was: const MovementAvoidanceManager_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetNClosestActorsWithinRangeOfPoint(float* point /* src: GUESS (high) */, float radius /* src: GUESS (high) */, char* outRecs /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */); // sub_140793730
    SKD_METHOD long long GetAvoidancePriority(unsigned formID /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */); // sub_140793d10
    SKD_METHOD void* GetAvoidancePriority(unsigned key, float f3, float f4, unsigned int* out); // sub_140793dd0
    SKD_METHOD bool CanActorDetectActorForAvoidance(unsigned aiThisActor /* name src: FO4_PDB */, int aiOtherActor /* name src: FO4_PDB */); // sub_140793e60
    SKD_METHOD MovementAvoidanceManager* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140794a90
    __declspec(noinline) IMovementAvoidanceManager* Construct();                     // sub_1407934c0
    __declspec(noinline) void** Destruct();                       // sub_140793560
    SKD_METHOD void Update();                           // sub_1407935f0
    SKD_METHOD int GetAvoidancePriorityHelper(TESObjectREFR* ref /* src: GUESS (high) */, int valueB /* src: GUESS (low) */, float valueF /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, int* outPair /* src: GUESS (high) */); // sub_140793eb0
};

static_assert(sizeof(MovementAvoidanceManager) == 0x30, "MovementAvoidanceManager layout");
static_assert(offsetof(MovementAvoidanceManager, trackedActorsLock) == 0x0C, "MovementAvoidanceManager layout");
static_assert(offsetof(MovementAvoidanceManager, trackedActors) == 0x18, "MovementAvoidanceManager layout");
static_assert(offsetof(MovementAvoidanceManager, trackedActorCount) == 0x28, "MovementAvoidanceManager layout");
