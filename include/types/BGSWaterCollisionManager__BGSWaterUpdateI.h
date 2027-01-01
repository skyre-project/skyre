// BGSWaterCollisionManager::BGSWaterUpdateI -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSWaterCollisionManager/BGSWaterCollisionManager__BGSWaterUpdateI.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESWaterForm;
struct BSCurrent__ActionArray;
struct BGSWaterCollisionManager__BGSWaterUpdateI;

struct bhkRefObject;  // classhdr: method type
struct BGSWaterCollisionManager__BGSWaterUpdateI_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetWaterHeight;  // src: LE_MAP
    /* 002 */ void* IsEnabled;
    /* 003 */ void* vf3;
    /* 004 */ void* Update;
    /* 005 */ void* ResetPendingWaterUpdates;
    /* 006 */ void* vf6;
};
static_assert(sizeof(BGSWaterCollisionManager__BGSWaterUpdateI_vtbl) == 0x38, "BGSWaterCollisionManager__BGSWaterUpdateI vtable");

struct BGSWaterCollisionManager__BGSWaterUpdateI {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSWaterCollisionManager__BGSWaterUpdateI(); // slot 000
    virtual void GetWaterHeight();                      // slot 001  signature unknown
    virtual void IsEnabled();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void Update();                                 // slot 004  signature unknown
    virtual void ResetPendingWaterUpdates();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown

    // flat union member was: const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl* vtbl; // classhdr: vtable access

    uint32_t updateFlags;                     // 08  std::uint32_t  // src: GUESS (confidence: medium) (bit zero is set when the water is disabled)
    unsigned char _pad_C[0x4];
    clib::BSTArray<void> collisionEntries;    // 10  BSTArray<void>  // src: GUESS (confidence: medium) (array of references in the water, each with its collidables)
    int64_t next;                             // 28  std::int64_t  // src: GUESS (confidence: high) (links the global list of water updaters; walked, spliced and pushed at the head)
    TESWaterForm* waterType;                  // 30  // src: FO4_PDB (confidence: high) BGSWaterUpdateI::pWaterType (water type used to set the current water in Add in both games)  // type src: FO4_PDB
    BSCurrent__ActionArray* currentActions;   // 38  // src: GUESS (confidence: medium) (action array of the water current applied to bodies)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSWaterCollisionManager__BGSWaterUpdateI* BGSWaterCollisionManager(); // sub_1402f7af0
    SKD_METHOD BGSWaterCollisionManager__BGSWaterUpdateI* Destruct_1402f8e60(unsigned int flags /* src: GUESS (medium) */); // sub_1402f8e60
    SKD_METHOD void Destruct_140524ee0();               // sub_140524ee0
    SKD_METHOD void SetDisabledInternal(char set /* src: GUESS (medium) */); // sub_140525010
    SKD_METHOD void RemoveNodeFromList();               // sub_140525040
    SKD_METHOD void RegisterCollisionNode();            // sub_140525240
    SKD_METHOD void ProcessWaterCollisions(float deltaTime /* src: GUESS (medium) */); // sub_140525280
    SKD_METHOD void ResetPendingWaterUpdates_140525740();         // sub_140525740
    SKD_METHOD unsigned int RegisterCollisionRef(char* collidablePointer); // sub_1405257f0
    __declspec(noinline) unsigned int RemoveCollisionEntry(char* entry /* src: GUESS (high) */); // sub_140525b10
    SKD_METHOD unsigned int IsActive();         // sub_140527440
    SKD_METHOD void UpdateCollisionPairs(bhkRefObject* refObj /* src: GUESS (medium) */); // sub_1405254b0
    static SKD_METHOD void SetAllEnabled(char disable /* src: GUESS (medium) */); // sub_140525090
    static SKD_METHOD void UpdateCameraInWater();       // sub_140525200
};

static_assert(sizeof(BGSWaterCollisionManager__BGSWaterUpdateI) == 0x40, "BGSWaterCollisionManager__BGSWaterUpdateI layout");
static_assert(offsetof(BGSWaterCollisionManager__BGSWaterUpdateI, updateFlags) == 0x08, "BGSWaterCollisionManager__BGSWaterUpdateI layout");
static_assert(offsetof(BGSWaterCollisionManager__BGSWaterUpdateI, collisionEntries) == 0x10, "BGSWaterCollisionManager__BGSWaterUpdateI layout");
static_assert(offsetof(BGSWaterCollisionManager__BGSWaterUpdateI, next) == 0x28, "BGSWaterCollisionManager__BGSWaterUpdateI layout");
static_assert(offsetof(BGSWaterCollisionManager__BGSWaterUpdateI, waterType) == 0x30, "BGSWaterCollisionManager__BGSWaterUpdateI layout");
static_assert(offsetof(BGSWaterCollisionManager__BGSWaterUpdateI, currentActions) == 0x38, "BGSWaterCollisionManager__BGSWaterUpdateI layout");
