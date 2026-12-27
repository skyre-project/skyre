// MovementMessageFreezeDirection -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageFreezeDirection.cpp;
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

struct MovementMessageFreezeDirection;

struct MovementMessageFreezeDirection_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageFreezeDirection_vtbl) == 0x30, "MovementMessageFreezeDirection vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct MovementMessageFreezeDirection : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageFreezeDirection();   // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14121ad90
    virtual void Write() override;                      // slot 002  retail: sub_14121ae10
    virtual void Read() override;                       // slot 003  retail: sub_14121ae30

    // flat union member was: const MovementMessageFreezeDirection_vtbl* vtbl; // classhdr: vtable access

    uint32_t freeze;                          // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetType_14121ad90();        // sub_14121ad90
    SKD_METHOD unsigned int Read(char* source /* src: GUESS (low) */); // sub_14121ae30
    SKD_METHOD MovementMessageFreezeDirection* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14121ae70
    static SKD_METHOD unsigned GetClassType();          // sub_14121add0
    SKD_METHOD int64_t Write_14121ae10(PathingStreamSaveGame* pathingStreamSaveGame); // sub_14121ae10
};

static_assert(sizeof(MovementMessageFreezeDirection) == 0x18, "MovementMessageFreezeDirection layout");
static_assert(offsetof(MovementMessageFreezeDirection, _refCount) == 0x08, "MovementMessageFreezeDirection layout");
static_assert(offsetof(MovementMessageFreezeDirection, freeze) == 0x10, "MovementMessageFreezeDirection layout");
