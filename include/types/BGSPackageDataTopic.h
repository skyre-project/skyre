// BGSPackageDataTopic -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataTopic.cpp;
// keep it in step with the class file.
// REAL BASES: BGSNamedPackageData (the family header of BGSNamedPackageData<IPackageData>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSNamedPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSNamedPackageData.h"

struct BGSPackageDataTopic;

struct TESFile;  // classhdr: method type
struct BGSPackageDataTopic_vtbl {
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
    /* 00C */ void* vfC;
};
static_assert(sizeof(BGSPackageDataTopic_vtbl) == 0x68, "BGSPackageDataTopic vtable");

struct BGSPackageDataTopic : public BGSNamedPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataTopic();              // slot 000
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
    virtual void vfC();                                 // slot 00C  signature unknown

    // flat union member was: const BGSPackageDataTopic_vtbl* vtbl;         // classhdr: vtable access

    clib::BSFixedString nameAndFlags;         // 08  BSFixedString  // src: FO4_PDB (confidence: high) BGSPackageDataTopic::NameAndFlags (low bits cleared and string released on destruction in both games)
    uint8_t data[16];                         // 10  std::uint8_t [0x10]  // src: FO4_PDB (confidence: high) BGSPackageDataTopic::Data (copied, compared and destroyed as the topic or subtype union)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSPackageDataTopic* Copy(BGSPackageDataTopic* apSource /* name src: FO4_PDB */);    // sub_140454400
    SKD_METHOD bool Compare(BGSPackageDataTopic* apCompare /* name src: FO4_PDB */);            // sub_140454450
    SKD_METHOD bool Validate();                 // sub_140454500
    SKD_METHOD void LoadPackage(TESFile* file /* src: GUESS (medium) */);    // sub_140454550
    SKD_METHOD BGSPackageDataTopic* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140454920
    static __declspec(noinline) void InitSDM();                       // sub_1404546e0
    SKD_METHOD void* GetTopicInfo(void* b, void* c, void* d); // sub_140454530
};

static_assert(sizeof(BGSPackageDataTopic) == 0x20, "BGSPackageDataTopic layout");
static_assert(offsetof(BGSPackageDataTopic, nameAndFlags) == 0x08, "BGSPackageDataTopic layout");
static_assert(offsetof(BGSPackageDataTopic, data) == 0x10, "BGSPackageDataTopic layout");
