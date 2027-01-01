// PathFollowerStatePlayIdle -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PathFollowerStatePlayIdle/PathFollowerStatePlayIdle.cpp, src/game/misc/PathFollowerStatePlayIdle/PathFollowerStatePlayIdle_p2.cpp;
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

struct PathIdleData;
struct PathFollowerStatePlayIdle;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathFollowerStatePlayIdle_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Update;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(PathFollowerStatePlayIdle_vtbl) == 0x20, "PathFollowerStatePlayIdle vtable");

struct PathFollowerStatePlayIdle : public IPathFollowerState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathFollowerStatePlayIdle();        // slot 000
    virtual void Update() override;                     // slot 001  retail: sub_141245af0
    virtual void SaveGame() override;                   // slot 002  retail: sub_141245b10
    virtual void LoadGame() override;                   // slot 003  retail: sub_141245ba0

    // flat union member was: const PathFollowerStatePlayIdle_vtbl* vtbl;   // classhdr: vtable access

    PathIdleData* idleData;                   // 08  // src: FO4_PDB +0x8 (old: unk08)  // type src: FO4_PDB
    uint32_t state;                           // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathFollowerStatePlayIdle* Construct();           // sub_141245730
    SKD_METHOD void** Destruct();                       // sub_141245760
    SKD_METHOD unsigned int IsPlayingIdle();            // sub_141245af0
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* saveStream /* src: GUESS (medium) */); // sub_141245b10
    SKD_METHOD void LoadGame(PathingStreamLoadGame* reader /* src: GUESS (medium) stream the state is read from */); // sub_141245ba0
    SKD_METHOD PathFollowerStatePlayIdle* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141245d60
    SKD_METHOD long long Update_141245800(void* ctx__p, void** newIdle /* src: GUESS (medium) */, float* targetPos /* src: GUESS (medium) */, float radius /* src: GUESS (high) */, long long extra /* src: GUESS (low) */); // sub_141245800
    SKD_METHOD void ReleaseIdleRef();                   // sub_141245a90
    SKD_METHOD long long Init(char* arData /* name src: FO4_PDB */ /* src: GUESS (low) */, void* aspIdleData__p, long long aspIdleResult /* name src: FO4_PDB */); // sub_1412457d0
};

static_assert(sizeof(PathFollowerStatePlayIdle) == 0x18, "PathFollowerStatePlayIdle layout");
static_assert(offsetof(PathFollowerStatePlayIdle, idleData) == 0x08, "PathFollowerStatePlayIdle layout");
static_assert(offsetof(PathFollowerStatePlayIdle, state) == 0x10, "PathFollowerStatePlayIdle layout");
