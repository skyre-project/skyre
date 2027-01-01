// PathingLockData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingLockData/PathingLockData.cpp, src/shared/pathfinding/PathingLockData/PathingLockData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingLockData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingLockData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingLockData.h"

struct PathingLockData;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingLockData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* CanTraverse;  // src: LE_MAP
    /* 003 */ void* CanTraverse_3;  // src: FO4_PDB
    /* 004 */ void* Write;  // src: LE_MAP
    /* 005 */ void* Read;  // src: LE_MAP
    /* 006 */ void* Copy;  // src: LE_MAP
};
static_assert(sizeof(PathingLockData_vtbl) == 0x38, "PathingLockData vtable");

struct Actor;  // classhdr: method type
struct PathingLockData : public BSPathingLockData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingLockData();                  // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1404e2590
    virtual bool CanTraverse(void* a2, float* a3) override; // slot 002  retail: sub_1404e26d0
    virtual bool CanTraverse_3(void* a2) override;      // slot 003  retail: sub_1404e26a0
    virtual void Write(BSPathingStreamWrite* a2) override; // slot 004  retail: sub_1404e28f0
    virtual void Read(BSPathingStreamRead* a2) override; // slot 005  retail: sub_1404e29a0
    virtual void Copy();                                // slot 006  signature unknown

    // flat union member was: const PathingLockData_vtbl* vtbl;             // classhdr: vtable access

    uint32_t actorHandle;                     // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    uint64_t lockData;                        // 18  std::uint64_t  // src: FO4_PDB (confidence: high) PathingLockData::LockData (actor lock data assigned by Copy and Read)
    unsigned short unk20;                     // 20
    char isAlarmed;                           // 22  src: GUESS (medium)
    char actorFlag;                           // 23  src: GUESS (low)
    unsigned char _pad_24[0x1C];
    uint8_t respectMinUse;                    // 40  std::uint8_t  // src: FO4_PDB +0x40 (old: unk40)
    unsigned char _pad_41[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingLockData* Construct_1404e2430();  // sub_1404e2430
    SKD_METHOD PathingLockData* Construct_1404e2480(unsigned* idp /* src: GUESS (medium) handle id pointer */, unsigned char flag /* src: GUESS (medium) stored at +0x40 */); // sub_1404e2480
    SKD_METHOD unsigned int GetTypeID();                // sub_1404e2590
    __declspec(noinline) PathingLockData* Clone();                // sub_1404e25f0
    SKD_METHOD long long CanTraverse(long long key /* src: GUESS (low) */);            // sub_1404e26a0
    SKD_METHOD unsigned int EvaluateTargetWeight(void* refIn__p, float* outWeight /* src: GUESS (medium) */); // sub_1404e26d0
    SKD_METHOD long long Visit(PathingStreamSaveGame* sink /* src: GUESS (low) */); // sub_1404e28f0
    SKD_METHOD long long Read(PathingStreamLoadGame* reader /* src: GUESS (low) */); // sub_1404e29a0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404e2d10
    SKD_METHOD void Destruct();                         // sub_1404e2550
    static SKD_METHOD unsigned int GetClassType();      // sub_1404e25c0
    SKD_METHOD void* Construct_140268210(Actor* src);   // sub_140268210
};

static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData layout");
static_assert(offsetof(PathingLockData, _refCount) == 0x08, "PathingLockData layout");
static_assert(offsetof(PathingLockData, actorHandle) == 0x10, "PathingLockData layout");
static_assert(offsetof(PathingLockData, lockData) == 0x18, "PathingLockData layout");
static_assert(offsetof(PathingLockData, respectMinUse) == 0x40, "PathingLockData layout");
