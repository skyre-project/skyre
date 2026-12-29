// CellMopp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CellMopp.cpp, src/shared/tesforms/CellMopp.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct CellMopp;

struct CellMopp_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CellMopp* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CellMopp* self);
};
static_assert(sizeof(CellMopp_vtbl) == 0x10, "CellMopp vtable");

struct bhkWorld;  // classhdr: method type
struct CellMopp : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CellMopp();                         // slot 000

    // flat union member was: const CellMopp_vtbl* vtbl;                    // classhdr: vtable access

    uint64_t taskGroup;                       // 10  std::uint64_t  // src: GUESS (confidence: high) (passed to the tasklet manager to create, open, attach to and destroy a task group)
    uint8_t unk18[192];                       // 18  std::uint8_t [0xC0]
    uint64_t rigidBodies;                     // D8  std::uint64_t  // src: GUESS (confidence: high) +0xD8 (old: unkD8)
    void* rigidBodyEntries;                   // E0  // src: GUESS (confidence: high) (element pointer of the rigidBodies array; entries are indexed up to the size)
    uint16_t unkE8;                           // E8  std::uint16_t
    uint16_t rigidBodySlotCount;              // EA  std::uint16_t  // src: GUESS (confidence: medium) (size of the rigidBodies array; bounds loops that release each entry)
    uint16_t rigidBodyCount;                  // EC  std::uint16_t  // src: GUESS (confidence: high) (used count of the rigidBodies array; zero means there are no bodies yet)
    unsigned char _pad_EE[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1403fa430
    SKD_METHOD void** Destruct();                       // sub_1403fa4e0
    SKD_METHOD CellMopp* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);         // sub_1403fb6f0
    SKD_METHOD void Remove();                           // sub_1403faed0
    SKD_METHOD char Create(void* heightFields__p);      // sub_1403fa6a0
    SKD_METHOD unsigned char Make(bhkWorld* callbackArg /* src: GUESS (low) */, float* center /* src: GUESS (medium) */, void* unusedA4__p, float* step /* src: GUESS (medium) */); // sub_1403faf70
    SKD_METHOD unsigned int ClearRefArrays();           // sub_1403fadb0
};

static_assert(sizeof(CellMopp) == 0xF0, "CellMopp layout");
static_assert(offsetof(CellMopp, _refCount) == 0x08, "CellMopp layout");
static_assert(offsetof(CellMopp, unk0C) == 0x0C, "CellMopp layout");
static_assert(offsetof(CellMopp, taskGroup) == 0x10, "CellMopp layout");
static_assert(offsetof(CellMopp, unk18) == 0x18, "CellMopp layout");
static_assert(offsetof(CellMopp, rigidBodies) == 0xD8, "CellMopp layout");
static_assert(offsetof(CellMopp, rigidBodyEntries) == 0xE0, "CellMopp layout");
static_assert(offsetof(CellMopp, unkE8) == 0xE8, "CellMopp layout");
static_assert(offsetof(CellMopp, rigidBodySlotCount) == 0xEA, "CellMopp layout");
static_assert(offsetof(CellMopp, rigidBodyCount) == 0xEC, "CellMopp layout");
