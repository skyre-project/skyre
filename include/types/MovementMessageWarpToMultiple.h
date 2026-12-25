// MovementMessageWarpToMultiple -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageWarpToMultiple/MovementMessageWarpToMultiple.cpp;
// keep it in step with the class file.
// REAL BASES: MovementMessage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementMessage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementMessage.h"

struct MovementMessageWarpToMultiple;

struct MovementMessageWarpToMultiple_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageWarpToMultiple_vtbl) == 0x30, "MovementMessageWarpToMultiple vtable");

struct MovementMessageWarpToMultiple : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageWarpToMultiple();    // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_141218050
    virtual void Write() override;                      // slot 002  retail: sub_141218160
    virtual void Read() override;                       // slot 003  retail: sub_1412181d0
    virtual void FixupNumericID() override;             // slot 004  retail: sub_141218300

    // flat union member was: const MovementMessageWarpToMultiple_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> locationsA;          // 10  BSTArray<void>  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_141217fc0
    SKD_METHOD void Destruct();                         // sub_141218020
    SKD_METHOD unsigned int GetRuntimeId();             // sub_141218050
    SKD_METHOD long long Write(void* visitor /* src: GUESS (low) */);  // sub_141218160
    SKD_METHOD char Read(void* reader /* src: GUESS (medium) */); // sub_1412181d0
    SKD_METHOD MovementMessageWarpToMultiple* DeletingDtor(unsigned char deleteFlag /* src: GUESS (high) */);       // sub_1412183b0
    static SKD_METHOD int GetClassType();               // sub_141218090
};

static_assert(sizeof(MovementMessageWarpToMultiple) == 0x28, "MovementMessageWarpToMultiple layout");
static_assert(offsetof(MovementMessageWarpToMultiple, _refCount) == 0x08, "MovementMessageWarpToMultiple layout");
static_assert(offsetof(MovementMessageWarpToMultiple, locationsA) == 0x10, "MovementMessageWarpToMultiple layout");
