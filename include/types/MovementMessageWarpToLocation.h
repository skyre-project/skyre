// MovementMessageWarpToLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementMessageWarpToLocation/MovementMessageWarpToLocation.cpp;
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

struct MovementMessageWarpToLocation;

struct PathingStreamSaveGame;  // classhdr: method type
struct MovementMessageWarpToLocation_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Read;  // src: LE_MAP
    /* 004 */ void* FixupNumericID;  // src: LE_MAP
    /* 005 */ void* GetPathFollowerActionInterface;  // src: LE_MAP
};
static_assert(sizeof(MovementMessageWarpToLocation_vtbl) == 0x30, "MovementMessageWarpToLocation vtable");

struct MovementMessageWarpToLocation : public MovementMessage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementMessageWarpToLocation();    // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_141217c90
    virtual void Write() override;                      // slot 002  retail: sub_141217d10
    virtual void Read() override;                       // slot 003  retail: sub_141217d70
    virtual void FixupNumericID() override;             // slot 004  retail: sub_141217dd0

    // flat union member was: const MovementMessageWarpToLocation_vtbl* vtbl; // classhdr: vtable access

    uint8_t location[48];                     // 10  std::uint8_t [0x30]  // src: FO4_PDB +0x10 (old: unk10)
    float eulerAnglesX;                       // 40  // src: FO4_PDB +0x40 (old: unk40)
    float eulerAnglesY;                       // 44  // src: FO4_PDB +0x44 (old: unk44)
    float eulerAnglesZ;                       // 48  // src: FO4_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementMessageWarpToLocation* Construct_141217b90(); // sub_141217b90
    SKD_METHOD void* Construct_141217c00(void* src /* src: GUESS (medium) */, int* v /* src: GUESS (medium) */); // sub_141217c00
    SKD_METHOD void Destruct();                         // sub_141217c60
    SKD_METHOD unsigned GetTypeId();                    // sub_141217c90
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */);     // sub_141217d10
    SKD_METHOD long long Read(void** arStream /* name src: FO4_PDB */);                // sub_141217d70
    SKD_METHOD MovementMessageWarpToLocation* DeletingDtor(char deleteFlag /* src: GUESS (high) */);       // sub_141217df0
    static SKD_METHOD unsigned int GetClassType();      // sub_141217cd0
};

static_assert(sizeof(MovementMessageWarpToLocation) == 0x50, "MovementMessageWarpToLocation layout");
static_assert(offsetof(MovementMessageWarpToLocation, _refCount) == 0x08, "MovementMessageWarpToLocation layout");
static_assert(offsetof(MovementMessageWarpToLocation, location) == 0x10, "MovementMessageWarpToLocation layout");
static_assert(offsetof(MovementMessageWarpToLocation, eulerAnglesX) == 0x40, "MovementMessageWarpToLocation layout");
static_assert(offsetof(MovementMessageWarpToLocation, eulerAnglesY) == 0x44, "MovementMessageWarpToLocation layout");
static_assert(offsetof(MovementMessageWarpToLocation, eulerAnglesZ) == 0x48, "MovementMessageWarpToLocation layout");
