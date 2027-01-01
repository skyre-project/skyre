// BGSPackageDataPointerTemplate -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataPointerTemplate.cpp, src/engine/bscore/generic/B/BGSPackageDataPointerTemplate.cpp;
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

struct BGSPackageDataPointerTemplate;

struct BGSPackageDataTargetSelector;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSPackageDataPointerTemplate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPackageDataPointerTemplate* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* InternalLoad;  // src: FO4_PDB
    /* 005 */ void* Unk_05;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* (*GetTypeName)(BGSPackageDataPointerTemplate* self);
    /* 00C */ void* InternalLoad_C;  // src: FO4_PDB
    /* 00D */ void* InternalLoad_D;  // src: LE_MAP
};
static_assert(sizeof(BGSPackageDataPointerTemplate_vtbl) == 0x70, "BGSPackageDataPointerTemplate vtable");

struct BGSPackageDataPointerTemplate : public BGSNamedPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataPointerTemplate();    // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void InternalLoad();                        // slot 004  signature unknown
    virtual void Unk_05();                              // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void* GetTypeName();                        // slot 00B
    virtual void InternalLoad_C();                      // slot 00C  signature unknown
    virtual void InternalLoad_D();                      // slot 00D  signature unknown

    // flat union member was: const BGSPackageDataPointerTemplate_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_IPackageData();           // sub_140450620
    SKD_METHOD void** Destruct_IPackageDataAIWorldLocationHandle(); // sub_140450690
    SKD_METHOD void** Destruct_140454360();             // sub_140454360
    SKD_METHOD BGSPackageDataPointerTemplate* DeletingDtor_IPackageDataAIWorldLocationHandle(unsigned int flags /* src: GUESS (low) */); // sub_14044f5b0
    SKD_METHOD long long Assign(BGSPackageDataTargetSelector* object /* src: GUESS (low) */);              // sub_14044f630
    SKD_METHOD char IsNotEqual(BGSPackageDataTargetSelector* target /* src: GUESS (low) */); // sub_14044f710
    SKD_METHOD long long LoadPackage_IPackageData(TESFile* stream /* src: GUESS (low) */); // sub_14044f7c0
    SKD_METHOD BGSPackageDataPointerTemplate* DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */);              // sub_14044f810
    SKD_METHOD long long Assign(char* source /* src: GUESS (low) */);                    // sub_1404537c0
    SKD_METHOD char IsNotEqual(void* target /* src: GUESS (medium) */);   // sub_1404538a0
    SKD_METHOD long long LoadPackage_IAITarget(TESFile* arg /* src: GUESS (low) */); // sub_140453950
    SKD_METHOD BGSPackageDataPointerTemplate* DeletingDtor_IAITarget(unsigned int flags /* src: GUESS (medium) */); // sub_1404539a0
};

static_assert(sizeof(BGSPackageDataPointerTemplate) == 0x8, "BGSPackageDataPointerTemplate layout");

// The instance for a target (first template argument IAITarget), see BGSNamedPackageData_TwoBases.
struct BGSPackageDataPointerTemplate_TwoBases : BGSNamedPackageData_TwoBases {
    void* target;                             // 18  // src: GUESS (confidence: high) (PackageTarget*, from the template argument)
};
static_assert(sizeof(BGSPackageDataPointerTemplate_TwoBases) == 0x20, "BGSPackageDataPointerTemplate_TwoBases layout");
