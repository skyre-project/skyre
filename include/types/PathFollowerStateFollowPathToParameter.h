// PathFollowerStateFollowPathToParameter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PathFollowerStateFollowPathToParameter.cpp;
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

struct ICheckEndReachedFunctor;
struct PathFollowerStateFollowPathToParameter;

struct PathFollowSteeringState;  // classhdr: method type
struct Struct_141245e80;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathFollowerStateFollowPathToParameter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Update;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(PathFollowerStateFollowPathToParameter_vtbl) == 0x20, "PathFollowerStateFollowPathToParameter vtable");

struct MovementAgentPathFollowerStandard;  // classhdr: method type
struct PathFollowerStateFollowPathToParameter : public IPathFollowerState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathFollowerStateFollowPathToParameter(); // slot 000
    virtual void Update() override;                     // slot 001  retail: sub_141245e80
    virtual void SaveGame() override;                   // slot 002  retail: sub_1412460e0
    virtual void LoadGame() override;                   // slot 003  retail: sub_141246150

    // flat union member was: const PathFollowerStateFollowPathToParameter_vtbl* vtbl; // classhdr: vtable access

    float unk08;                              // 08
    float nextNodeSpeed;                      // 0C  // src: FO4_PDB (confidence: high) PathFollowerStateFollowPathToParameter::fNextNodeSpeed (Update reports it as the speed wanted at the action, as in Fallout 4)
    float nextNodeParameter;                  // 10  // src: FO4_PDB (confidence: high) PathFollowerStateFollowPathToParameter::fNextNodeParameter (Update reports the distance to this path parameter, as in Fallout 4)
    unsigned char _pad_14[0x4];
    ICheckEndReachedFunctor* endReachedFunctor;      // 18  (run time: ICheckEndReachedFunctor)  // src: FO4_PDB (confidence: high) PathFollowerStateFollowPathToParameter::pEndReachedFunctor (end test functor saved and restored through the functor mapper)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathFollowerStateFollowPathToParameter* Construct();           // sub_141245df0
    SKD_METHOD int Update(PathFollowSteeringState* a2__p /* src: GUESS (medium) agent */, Struct_141245e80* pathResult /* src: GUESS (medium) result record */);                 // sub_141245e80
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */, void** arFunctorMapper /* name src: FO4_PDB */); // sub_1412460e0
    SKD_METHOD long long LoadGame(PathingStreamLoadGame* stream /* src: GUESS (low) */, void* lookup /* src: GUESS (low) */); // sub_141246150
    SKD_METHOD PathFollowerStateFollowPathToParameter* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_141246840
    static SKD_METHOD bool ComputeCurrentPathDirection(MovementAgentPathFollowerStandard* self, float* heading /* src: GUESS (medium) */, float pathParameter /* src: GUESS (low) */, float* position /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */); // sub_141246250
    static SKD_METHOD char ComputeCurrentMovementDirection(PathFollowSteeringState* self /* src: GUESS (high) */, void* dir__p); // sub_141246500
    static SKD_METHOD bool ComputeCurrentPathDirection_1412461d0(void* self__p, void* extra__p, int unusedArg /* src: GUESS (low) */); // sub_1412461d0
};

static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter layout");
static_assert(offsetof(PathFollowerStateFollowPathToParameter, unk08) == 0x08, "PathFollowerStateFollowPathToParameter layout");
static_assert(offsetof(PathFollowerStateFollowPathToParameter, nextNodeSpeed) == 0x0C, "PathFollowerStateFollowPathToParameter layout");
static_assert(offsetof(PathFollowerStateFollowPathToParameter, nextNodeParameter) == 0x10, "PathFollowerStateFollowPathToParameter layout");
static_assert(offsetof(PathFollowerStateFollowPathToParameter, endReachedFunctor) == 0x18, "PathFollowerStateFollowPathToParameter layout");
