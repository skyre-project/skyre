// MovementMessageSetStaticPath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageSetStaticPath.cpp;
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

struct MovementMessageSetStaticPath;

struct MovementMessageSetStaticPath_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageSetStaticPath_vtbl) == 0x30, "MovementMessageSetStaticPath vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementMessageSetStaticPath : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageSetStaticPath();     // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14121b050
    virtual void Write() override;                      // slot 002  retail: sub_14121b0d0
    virtual void Read() override;                       // slot 003  retail: sub_14121b0f0

    // flat union member was: const MovementMessageSetStaticPath_vtbl* vtbl; // classhdr: vtable access

    uint8_t staticPath[8];                    // 10  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) MovementMessageSetStaticPath::bStaticPath (the only value read, written and passed on by the static path handler)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetType_14121b050();        // sub_14121b050
    SKD_METHOD MovementMessageSetStaticPath* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14121b120
    static SKD_METHOD unsigned GetClassType();          // sub_14121b090
    SKD_METHOD uint64_t Write_14121b0d0(PathingStreamSaveGame* writer /* src: GUESS (high) */); // sub_14121b0d0
    SKD_METHOD void* Read_14121b0f0(PathingStreamLoadGame* target); // sub_14121b0f0
    SKD_METHOD char* Construct_14121b010(char* b);      // sub_14121b010
};

static_assert(sizeof(MovementMessageSetStaticPath) == 0x18, "MovementMessageSetStaticPath layout");
static_assert(offsetof(MovementMessageSetStaticPath, _refCount) == 0x08, "MovementMessageSetStaticPath layout");
static_assert(offsetof(MovementMessageSetStaticPath, staticPath) == 0x10, "MovementMessageSetStaticPath layout");
