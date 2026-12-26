// PathFollowerStateTurnToAngle -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PathFollowerStateTurnToAngle.cpp;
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

struct PathFollowerStateTurnToAngle;

struct Struct_141246930;  // classhdr: method type
struct PathFollowerStateTurnToAngle_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Update;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(PathFollowerStateTurnToAngle_vtbl) == 0x20, "PathFollowerStateTurnToAngle vtable");

struct PathFollowerStateTurnToAngle : public IPathFollowerState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathFollowerStateTurnToAngle();     // slot 000
    virtual void Update() override;                     // slot 001  retail: sub_141246930
    virtual void SaveGame() override;                   // slot 002  retail: sub_141246a90
    virtual void LoadGame() override;                   // slot 003  retail: sub_141246aa0

    // flat union member was: const PathFollowerStateTurnToAngle_vtbl* vtbl; // classhdr: vtable access

    uint32_t faceTargetType;                  // 08  std::uint32_t  // src: FO4_PDB (confidence: high) PathFollowerStateTurnToAngle::FaceTarget.eType (start of the face target that Update tests and aims at)
    float faceTargetPointX;                   // 0C  // src: FO4_PDB (confidence: high) PathFollowerStateTurnToAngle::FaceTarget.Point.x (constructor sets the infinity point here in both games)
    float faceTargetPointY;                   // 10  // src: FO4_PDB (confidence: high) PathFollowerStateTurnToAngle::FaceTarget.Point.y (y of the infinity point)
    float faceTargetPointZ;                   // 14  // src: FO4_PDB (confidence: high) PathFollowerStateTurnToAngle::FaceTarget.Point.z (z of the infinity point)
    uint32_t faceTargetAngle;                 // 18  std::uint32_t  // src: FO4_PDB (confidence: high) PathFollowerStateTurnToAngle::FaceTarget.fAngle (zeroed after the point, as in Fallout 4)
    uint32_t faceTargetAngleToleranceCCW;     // 1C  std::uint32_t  // src: FO4_PDB (confidence: high) PathFollowerStateTurnToAngle::FaceTarget.fAngleToleranceCCW (set to FLT_MAX after the angle, as in Fallout 4)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathFollowerStateTurnToAngle* Construct();           // sub_141246880
    SKD_METHOD int Update(Struct_141246930* input /* src: GUESS (low) */, char* output /* src: GUESS (low) */);           // sub_141246930
    SKD_METHOD PathFollowerStateTurnToAngle* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_141246ab0
};

static_assert(sizeof(PathFollowerStateTurnToAngle) == 0x20, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, faceTargetType) == 0x08, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, faceTargetPointX) == 0x0C, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, faceTargetPointY) == 0x10, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, faceTargetPointZ) == 0x14, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, faceTargetAngle) == 0x18, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, faceTargetAngleToleranceCCW) == 0x1C, "PathFollowerStateTurnToAngle layout");
