// BSScrapMap -- layout inferred: the class TEMPLATE BSScrapMap<...>, 9
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSScrapMap/BSScrapMap.cpp;
// keep it in step with the class file.
// REAL BASES: BSMapBase (the family header of BSMapBase<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMapBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMapBase.h"

struct BSScrapMap;

struct BSScrapMap_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* KeyToHashIndex;  // src: LE_MAP
    /* 002 */ void* IsKeysEqual;  // src: LE_MAP
    /* 003 */ void* SetValue;  // src: LE_MAP
    /* 004 */ void* ClearValue;  // src: LE_MAP
    /* 005 */ void* NewItem;  // src: LE_MAP
    /* 006 */ void* DeleteItem;  // src: LE_MAP
};
static_assert(sizeof(BSScrapMap_vtbl) == 0x38, "BSScrapMap vtable");

struct BSScrapMap : public BSMapBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScrapMap();                       // slot 000

    // flat union member was: const BSScrapMap_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t entryCount;                      // 18  std::uint32_t  // src: GUESS (confidence: high) (incremented on insert and zeroed when the buckets are freed)
    unsigned char _pad_1C[0x4];
    void* scrapHeap;                          // 20  // src: GUESS (confidence: high) (the ScrapHeap that the bucket array is returned to)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1401edcb0();               // sub_1401edcb0
    SKD_METHOD long long* DeletingDtor_Int(unsigned int flag);   // sub_1401edeb0
    SKD_METHOD void Destruct_1402d0cf0();               // sub_1402d0cf0
    SKD_METHOD BSScrapMap* DeletingDtor_1402d34b0(unsigned int flags); // sub_1402d34b0
    SKD_METHOD void** Destruct_140304050();             // sub_140304050
    SKD_METHOD void** Destruct_TESObjectREFR();         // sub_140304110
    SKD_METHOD BSScrapMap* DeletingDtor_UInt_Bool(unsigned int flags /* src: GUESS (low) */); // sub_140304350
    SKD_METHOD long long DeletingDtor_140304390(unsigned int flags /* src: GUESS (medium) */); // sub_140304390
    SKD_METHOD void** Destruct_BGSImpactData();         // sub_14031f1f0
    SKD_METHOD void** Destruct_BGSTextureSet();         // sub_14031f2b0
    SKD_METHOD BSScrapMap* DeletingDtor_BGSImpactData(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14031f5a0
    SKD_METHOD BSScrapMap* DeletingDtor_BGSTextureSet(unsigned int flags /* src: GUESS (medium) */); // sub_14031f5e0
    SKD_METHOD void** Destruct_TESGlobal();             // sub_14061e7c0
    SKD_METHOD BSScrapMap* DeletingDtor_TESGlobal(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14061e920
    SKD_METHOD void** Destruct_14086f060();             // sub_14086f060
    SKD_METHOD BSScrapMap* DeletingDtor_UInt_CombatBehaviorThread(unsigned int flags /* src: GUESS (medium) */); // sub_14086f2e0
    SKD_METHOD BSScrapMap* DeletingDtor_UInt(unsigned int flags /* src: GUESS (medium) */);      // sub_140995e60
};

static_assert(sizeof(BSScrapMap) == 0x28, "BSScrapMap layout");
static_assert(offsetof(BSScrapMap, bucketCount) == 0x08, "BSScrapMap layout");
static_assert(offsetof(BSScrapMap, buckets) == 0x10, "BSScrapMap layout");
static_assert(offsetof(BSScrapMap, entryCount) == 0x18, "BSScrapMap layout");
static_assert(offsetof(BSScrapMap, scrapHeap) == 0x20, "BSScrapMap layout");
