// BGSPackageDataTypeCheck -- layout inferred: the class TEMPLATE BGSPackageDataTypeCheck<...>, 10
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataTypeCheck/BGSPackageDataTypeCheck.cpp;
// keep it in step with the class file.
// REAL BASES: IPackageDataTypeCheck at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPackageDataTypeCheck=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPackageDataTypeCheck.h"

struct BGSPackageDataTypeCheck;

struct BGSPackageDataTypeCheck_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetTypeName;  // src: LE_MAP
    /* 002 */ void* GetDefaultTypeName;  // src: LE_MAP
};
static_assert(sizeof(BGSPackageDataTypeCheck_vtbl) == 0x18, "BGSPackageDataTypeCheck vtable");

struct BGSPackageDataTypeCheck : public IPackageDataTypeCheck {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataTypeCheck();          // slot 000

    // flat union member was: const BGSPackageDataTypeCheck_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_IAITarget_BGSPackageDataRef(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14045d6d0
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (medium) */); // sub_14045d720
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_BGSPackageDataBool(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14045d770
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_BGSPackageDataTopic(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140461bc0
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404627c0
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_BGSPackageDataTargetSelector(unsigned int flags /* src: GUESS (medium) */); // sub_140464610
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_IAITarget_BGSPackageDataObjectList(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140465440
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_BGSPackageDataFloat(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140465490
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_BGSPackageDataObjectList(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140468290
    SKD_METHOD BGSPackageDataTypeCheck* DeletingDtor_IPackageDataAIWorldLocationHandle_BGSPackageDataRef(unsigned int flags); // sub_14046e9d0
};

static_assert(sizeof(BGSPackageDataTypeCheck) == 0x8, "BGSPackageDataTypeCheck layout");
