// MovementMessageJump -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageJump.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessage at 00, IPathFollowerAction at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessage=0, IPathFollowerAction=10
// inherit.py: was __vftable_IPathFollowerAction_ -> the vtable pointer of base IPathFollowerAction at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessage.h"
#include "types/IPathFollowerAction.h"

struct MovementMessageJump;

struct Struct_14121b450;  // classhdr: method type
struct MovementMessageJump_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageJump_vtbl) == 0x30, "MovementMessageJump vtable");

struct PathingStreamLoadGame;  // classhdr: method type
struct MovementMessageJump : public MovementMessage, public IPathFollowerAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageJump();              // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14121b350
    virtual void Write() override;                      // slot 002  retail: sub_14121b3f0
    virtual void Read() override;                       // slot 003  retail: sub_14121b410
    virtual SKD_METHOD IPathFollowerAction* GetPathFollowerActionInterface() override; // slot 005  sub_14121b430

    // flat union member was: const MovementMessageJump_vtbl* vtbl;         // classhdr: vtable access

    uint32_t jumpHeight;                      // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_14121b310
    SKD_METHOD bool Prepare(Struct_14121b450* arUpdateData /* name src: FO4_PDB */, float* arOutPrepareData /* name src: FO4_PDB */);            // sub_14121b450
    SKD_METHOD MovementMessageJump* DeletingDtor(unsigned int flags);       // sub_14121b4e0
    SKD_METHOD MovementMessageJump* Construct_14121b2e0(float jumpHeight /* src: GUESS (medium) */); // sub_14121b2e0
    static __declspec(noinline) int GetClassType();               // sub_14121b360
    SKD_METHOD int64_t Read_14121b410(PathingStreamLoadGame* reader /* src: GUESS (high) */); // sub_14121b410
    SKD_METHOD bool Execute_14121b4a0(void* a2__p, float* out /* src: GUESS (medium) */); // sub_14121b4a0
};

static_assert(sizeof(MovementMessageJump) == 0x20, "MovementMessageJump layout");
static_assert(offsetof(MovementMessageJump, _refCount) == 0x08, "MovementMessageJump layout");
// inherit.py: base IPathFollowerAction at 0x10 (was offsetof(MovementMessageJump, __vftable_IPathFollowerAction_); `inherit.py verify` checks it)
static_assert(offsetof(MovementMessageJump, jumpHeight) == 0x18, "MovementMessageJump layout");
