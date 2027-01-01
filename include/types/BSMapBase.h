// BSMapBase -- layout inferred: the class TEMPLATE BSMapBase<...>, 10
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMapBase/BSMapBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSMapBase;

struct BSMapBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* KeyToHashIndex;  // src: LE_MAP
    /* 002 */ void* IsKeysEqual;  // src: LE_MAP
    /* 003 */ void* SetValue;  // src: LE_MAP
    /* 004 */ void* ClearValue;  // src: LE_MAP
    /* 005 */ void* NewItem;  // src: LE_MAP
    /* 006 */ void* DeleteItem;  // src: LE_MAP
};
static_assert(sizeof(BSMapBase_vtbl) == 0x38, "BSMapBase vtable");

struct BSMapBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMapBase();                        // slot 000
    virtual void KeyToHashIndex();                      // slot 001  signature unknown
    virtual void IsKeysEqual();                         // slot 002  signature unknown
    virtual void SetValue();                            // slot 003  signature unknown
    virtual void ClearValue();                          // slot 004  signature unknown
    virtual void NewItem();                             // slot 005  signature unknown
    virtual void DeleteItem();                          // slot 006  signature unknown

    // flat union member was: const BSMapBase_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t bucketCount;                     // 08  std::uint32_t  // src: GUESS (confidence: high) (loop bound over the bucket array in the destructors)
    unsigned char _pad_C[0x4];
    void* buckets;                            // 10  // src: GUESS (confidence: high) (array of chain heads indexed by bucket, freed by the dtor)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct_1401edc50();               // sub_1401edc50
    SKD_METHOD BSMapBase* DeletingDtor_Int(unsigned int flags /* src: GUESS (medium) */);   // sub_1401ede20
    __declspec(noinline) void** Destruct_1402d0c00();             // sub_1402d0c00
    SKD_METHOD BSMapBase* DeletingDtor_TESObjectREFR_Bool(unsigned int deleteFlags /* src: GUESS (low) */); // sub_1402d3420
    __declspec(noinline) void** Destruct_140303f90();             // sub_140303f90
    __declspec(noinline) void** sub_140303ff0();                  // sub_140303ff0
    SKD_METHOD BSMapBase* DeletingDtor_UInt_Bool(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140304230
    __declspec(noinline) BSMapBase* DeletingDtor_TESObjectREFR(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_1403042c0
    __declspec(noinline) void** Reset();                          // sub_14031f130
    __declspec(noinline) void Destruct_14031f190();               // sub_14031f190
    SKD_METHOD BSMapBase* DeletingDtor_BGSImpactData(unsigned int flag /* src: GUESS (medium) (bit 0 selects delete) */) noexcept; // sub_14031f480
    SKD_METHOD BSMapBase* DeletingDtor_BGSTextureSet(unsigned int shouldFree /* src: GUESS (medium) */); // sub_14031f510
    __declspec(noinline) void** Destruct_TESGlobal();             // sub_14061e760
    SKD_METHOD BSMapBase* DeletingDtor_TESGlobal(unsigned int freeSelf /* src: GUESS (high) */) noexcept; // sub_14061e890
    __declspec(noinline) void Destruct_14086f000();               // sub_14086f000
    SKD_METHOD BSMapBase* DeletingDtor_UInt_CombatBehaviorThread(unsigned int shouldFree /* src: GUESS (medium) */) noexcept; // sub_14086f250
    __declspec(noinline) void** Destruct_1409959e0();             // sub_1409959e0
    SKD_METHOD BSMapBase* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) noexcept;           // sub_140995dd0
    __declspec(noinline) void Destruct_141521a70();               // sub_141521a70
    SKD_METHOD BSMapBase* DeletingDtor_BSFadeNode(unsigned int deleteFlags /* src: GUESS (high) (a2 & 1 gates the free) */) noexcept; // sub_141521d20
};

static_assert(sizeof(BSMapBase) == 0x18, "BSMapBase layout");
static_assert(offsetof(BSMapBase, bucketCount) == 0x08, "BSMapBase layout");
static_assert(offsetof(BSMapBase, buckets) == 0x10, "BSMapBase layout");
