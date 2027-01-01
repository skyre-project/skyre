// BGSPackageDataObjectList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataObjectList/BGSPackageDataObjectList.cpp, src/shared/tesforms/BGSPackageDataObjectList/BGSPackageDataObjectList_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSNamedPackageData (the family header of BGSNamedPackageData<IAITarget>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSNamedPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSNamedPackageData.h"

struct ObjectListItem;
struct BGSPackageDataObjectList;

struct TESFile;  // classhdr: method type
struct Opaque_140451950_dst;  // classhdr: method type
struct Opaque_140451b00_context;  // classhdr: method type
struct Opaque_140451cf0_context;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_140451ff0;  // classhdr: method type
struct BGSPackageDataObjectList_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
};
static_assert(sizeof(BGSPackageDataObjectList_vtbl) == 0x60, "BGSPackageDataObjectList vtable");

struct BGSPackageDataObjectList : public BGSNamedPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataObjectList();         // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown

    // flat union member was: const BGSPackageDataObjectList_vtbl* vtbl;    // classhdr: vtable access

    int64_t unk08;                            // 08  std::int64_t
    clib::BSFixedString dataName;             // 10  BSFixedString  // src: GUESS (confidence: medium) (string read from the BNAM chunk, its low two bits hold flags)
    BGSPackageDataObjectList* iterInterface;  // 18  (run time: BGSPackageDataObjectList)  // src: FO4_PDB +0x18 (old: unk18)
    ObjectListItem* array;                    // 20  (run time: ObjectListItem)  // src: FO4_PDB (confidence: high) BGSPackageDataObjectList::Array (first item used by GetAcquireType, GetCount and IsRefAtLocation)
    unsigned char _pad_28[0x8];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
    float radius;                             // 38  // src: FO4_PDB +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Copy(void* apSource /* name src: FO4_PDB */);          // sub_1404516b0
    SKD_METHOD bool Compare(void* apCompare /* name src: FO4_PDB */);            // sub_140451710
    SKD_METHOD char LoadPackage(TESFile* file /* src: GUESS (high) */);         // sub_1404517c0
    SKD_METHOD void GetDescription(Opaque_140451950_dst* dst /* src: GUESS (high) */);  // sub_140451950
    SKD_METHOD char Validate(Opaque_140451b00_context* arContext /* name src: FO4_PDB */); // sub_140451b00
    SKD_METHOD void* AllocateLocation(void** handleSlot /* src: GUESS (low) */);        // sub_140451ba0
    __declspec(noinline) char IsRefAtLocation(Opaque_140451cf0_context* context /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */);  // sub_140451cf0
    __declspec(noinline) long long GetAcquireType();              // sub_140451d90
    SKD_METHOD unsigned int IsValidTarget(uintptr_t unusedA2 /* src: GUESS (high) unused in body */, TESObjectREFR* apRef /* name src: FO4_PDB */);  // sub_140451e30
    SKD_METHOD void RemoveFirstEntry();                 // sub_140451f20
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (high) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */); // sub_1404523e0
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140452460
    SKD_METHOD BGSPackageDataObjectList* DeletingDtor(unsigned int flags /* src: GUESS (low) */);        // sub_140452610
    SKD_METHOD void** Construct_1404531c0();            // sub_1404531c0
    SKD_METHOD void InsertSorted(Struct_140451ff0* entry /* src: GUESS (medium) (new element being inserted) */); // sub_140451ff0
    SKD_METHOD void Clear();                            // sub_140452140
    SKD_METHOD void Randomize();                        // sub_1404521a0
    SKD_METHOD void* GetObjectA(void* a2__p);           // sub_140451d60
    SKD_METHOD uint32_t IsValidTarget_140451e10();      // sub_140451e10
    SKD_METHOD bool GetHasFurtherTargets();             // sub_140451f10
    SKD_METHOD uint64_t GetCount();                     // sub_140451fc0
    SKD_METHOD bool IsEmpty();                          // sub_140451fe0
};

static_assert(sizeof(BGSPackageDataObjectList) == 0x40, "BGSPackageDataObjectList layout");
static_assert(offsetof(BGSPackageDataObjectList, unk08) == 0x08, "BGSPackageDataObjectList layout");
static_assert(offsetof(BGSPackageDataObjectList, dataName) == 0x10, "BGSPackageDataObjectList layout");
static_assert(offsetof(BGSPackageDataObjectList, iterInterface) == 0x18, "BGSPackageDataObjectList layout");
static_assert(offsetof(BGSPackageDataObjectList, array) == 0x20, "BGSPackageDataObjectList layout");
static_assert(offsetof(BGSPackageDataObjectList, unk30) == 0x30, "BGSPackageDataObjectList layout");
static_assert(offsetof(BGSPackageDataObjectList, radius) == 0x38, "BGSPackageDataObjectList layout");
