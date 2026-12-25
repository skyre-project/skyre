// PathFollowerStateKeepLastDirection -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PathFollowerStateKeepLastDirection.cpp;
// keep it in step with the class file.
// REAL BASES: IPathFollowerState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPathFollowerState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPathFollowerState.h"

struct CheckStoppedMovingFunctor;
struct PathFollowerStateKeepLastDirection;

struct Struct_141246ba0;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathFollowerStateKeepLastDirection_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Update;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(PathFollowerStateKeepLastDirection_vtbl) == 0x20, "PathFollowerStateKeepLastDirection vtable");

struct PathFollowerStateKeepLastDirection : public IPathFollowerState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathFollowerStateKeepLastDirection(); // slot 000
    virtual void Update() override;                     // slot 001  retail: sub_141246ba0
    virtual void SaveGame() override;                   // slot 002  retail: sub_141246c80
    virtual void LoadGame() override;                   // slot 003  retail: sub_141246d00

    // flat union member was: const PathFollowerStateKeepLastDirection_vtbl* vtbl; // classhdr: vtable access

    float lastDirectionX;                     // 08  // src: GUESS (confidence: medium) (Update copies it to the output state as the direction, with the speed after it)
    float lastDirectionY;                     // 0C  // src: GUESS (confidence: medium) (second component of the stored direction that Update writes to the output state)
    float lastDirectionZ;                     // 10  // src: GUESS (confidence: medium) (third component of the stored direction that Update writes to the output state)
    float lastSpeed;                          // 14  // src: FO4_PDB +0x14 (old: unk14)
    CheckStoppedMovingFunctor* checkEndReachedFunctor; // 18  (run time: CheckStoppedMovingFunctor)  // src: FO4_PDB +0x18 (old: checkStoppedMovingFunctor)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathFollowerStateKeepLastDirection* Construct();  // sub_141246af0
    SKD_METHOD long long Update(Struct_141246ba0* owner /* src: GUESS (medium) */, char* outState /* src: GUESS (medium) */);             // sub_141246ba0
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */, void* arFunctorMapper /* name src: FO4_PDB */);   // sub_141246c80
    SKD_METHOD void* LoadGame(PathingStreamLoadGame* stream /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */); // sub_141246d00
    SKD_METHOD PathFollowerStateKeepLastDirection* DeletingDtor(char flags);       // sub_141246d90
};

static_assert(sizeof(PathFollowerStateKeepLastDirection) == 0x20, "PathFollowerStateKeepLastDirection layout");
static_assert(offsetof(PathFollowerStateKeepLastDirection, lastDirectionX) == 0x08, "PathFollowerStateKeepLastDirection layout");
static_assert(offsetof(PathFollowerStateKeepLastDirection, lastDirectionY) == 0x0C, "PathFollowerStateKeepLastDirection layout");
static_assert(offsetof(PathFollowerStateKeepLastDirection, lastDirectionZ) == 0x10, "PathFollowerStateKeepLastDirection layout");
static_assert(offsetof(PathFollowerStateKeepLastDirection, lastSpeed) == 0x14, "PathFollowerStateKeepLastDirection layout");
static_assert(offsetof(PathFollowerStateKeepLastDirection, checkEndReachedFunctor) == 0x18, "PathFollowerStateKeepLastDirection layout");
