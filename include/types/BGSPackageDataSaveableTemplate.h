// BGSPackageDataSaveableTemplate -- layout inferred: the class TEMPLATE BGSPackageDataSaveableTemplate<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BGSPackageDataSaveableTemplate.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPackageDataBasicTemplate (the family header of BGSPackageDataBasicTemplate<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPackageDataBasicTemplate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPackageDataBasicTemplate.h"

struct BGSPackageDataSaveableTemplate;

struct TESFile;  // classhdr: method type
struct BGSPackageDataSaveableTemplate_vtbl {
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
static_assert(sizeof(BGSPackageDataSaveableTemplate_vtbl) == 0x68, "BGSPackageDataSaveableTemplate vtable");

struct BGSPackageDataSaveableTemplate : public BGSPackageDataBasicTemplate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataSaveableTemplate();   // slot 000

    // flat union member was: const BGSPackageDataSaveableTemplate_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned InternalLoad_IPackageData_Float(TESFile* stream /* src: GUESS (medium) */); // sub_14044e850
    SKD_METHOD BGSPackageDataSaveableTemplate* DeletingDtor_IPackageData_Float(unsigned int flags /* src: GUESS (medium) */); // sub_14044e8c0
    SKD_METHOD unsigned InternalLoad_IPackageData_Int(TESFile* file /* src: GUESS (medium) */); // sub_14044eb40
    SKD_METHOD BGSPackageDataSaveableTemplate* DeletingDtor_IPackageData_Int(unsigned int flags /* src: GUESS (medium) */); // sub_14044ebb0
};

static_assert(sizeof(BGSPackageDataSaveableTemplate) == 0x10, "BGSPackageDataSaveableTemplate layout");
static_assert(offsetof(BGSPackageDataSaveableTemplate, nameAndFlags) == 0x08, "BGSPackageDataSaveableTemplate layout");
