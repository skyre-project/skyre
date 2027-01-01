// BGSPackageDataBasicTemplate -- layout inferred: the class TEMPLATE BGSPackageDataBasicTemplate<...>, 3
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BGSPackageDataBasicTemplate.cpp;
// keep it in step with the class file.
// REAL BASES: BGSNamedPackageData (the family header of BGSNamedPackageData<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSNamedPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSNamedPackageData.h"

struct BGSPackageDataBasicTemplate;

struct BGSPackageDataFloat;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSPackageDataInt;  // classhdr: method type
struct BGSPackageDataBasicTemplate_vtbl {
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
    /* 00C */ void* InternalLoad;  // src: FO4_PDB
};
static_assert(sizeof(BGSPackageDataBasicTemplate_vtbl) == 0x68, "BGSPackageDataBasicTemplate vtable");

struct BGSPackageDataBasicTemplate : public BGSNamedPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataBasicTemplate();      // slot 000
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
    virtual void InternalLoad();                        // slot 00C  signature unknown

    // flat union member was: const BGSPackageDataBasicTemplate_vtbl* vtbl; // classhdr: vtable access

    uint64_t nameAndFlags;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (shared string pointer with two flag bits at the bottom)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Assign(BGSPackageDataFloat* src /* src: GUESS (medium) */);        // sub_14044e6c0
    SKD_METHOD bool IsNotEqual(BGSPackageDataFloat* other /* src: GUESS (medium) */);  // sub_14044e700
    SKD_METHOD long long LoadPackage_IPackageData_Float(TESFile* data /* src: GUESS (low) */); // sub_14044e790
    SKD_METHOD BGSPackageDataBasicTemplate* DeletingDtor_IPackageData_Float(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14044e7f0
    SKD_METHOD long long Assign(BGSPackageDataInt* src /* src: GUESS (medium) */);        // sub_14044e990
    SKD_METHOD bool IsNotEqual(BGSPackageDataInt* obj /* src: GUESS (low) */);    // sub_14044e9e0
    SKD_METHOD long long LoadPackage_IPackageData_Int(TESFile* stream /* src: GUESS (low) */); // sub_14044ea70
    SKD_METHOD BGSPackageDataBasicTemplate* DeletingDtor_IPackageData_Int(unsigned int flag); // sub_14044eae0
    SKD_METHOD long long Assign(void* src /* src: GUESS (medium) */);        // sub_14044ee50
    SKD_METHOD bool IsNotEqual(char* obj /* src: GUESS (low) */);            // sub_14044ee90
    SKD_METHOD long long LoadPackage_IAITarget(TESFile* file /* src: GUESS (medium) */); // sub_14044ef20
    SKD_METHOD BGSPackageDataBasicTemplate* DeletingDtor_IAITarget(unsigned int freeMemory /* src: GUESS (medium) */); // sub_14044f040
};

static_assert(sizeof(BGSPackageDataBasicTemplate) == 0x10, "BGSPackageDataBasicTemplate layout");

// The instance for a reference (first template argument IAITarget), see BGSNamedPackageData_TwoBases.
struct BGSPackageDataBasicTemplate_TwoBases : BGSNamedPackageData_TwoBases {
    uint32_t targetHandle;                    // 18  std::uint32_t  // src: GUESS (confidence: medium) (BSPointerHandle<TESObjectREFR>, from the template argument)
    uint32_t pad1C;                           // 1C  std::uint32_t
};
static_assert(sizeof(BGSPackageDataBasicTemplate_TwoBases) == 0x20, "BGSPackageDataBasicTemplate_TwoBases layout");
static_assert(offsetof(BGSPackageDataBasicTemplate, nameAndFlags) == 0x08, "BGSPackageDataBasicTemplate layout");
