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

    uint32_t unk08;                           // 08  std::uint32_t
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathFollowerStateTurnToAngle* Construct();           // sub_141246880
    SKD_METHOD int Update(Struct_141246930* input /* src: GUESS (low) */, char* output /* src: GUESS (low) */);           // sub_141246930
    SKD_METHOD PathFollowerStateTurnToAngle* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_141246ab0
};

static_assert(sizeof(PathFollowerStateTurnToAngle) == 0x20, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, unk08) == 0x08, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, unk0C) == 0x0C, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, unk10) == 0x10, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, unk14) == 0x14, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, unk18) == 0x18, "PathFollowerStateTurnToAngle layout");
static_assert(offsetof(PathFollowerStateTurnToAngle, unk1C) == 0x1C, "PathFollowerStateTurnToAngle layout");
