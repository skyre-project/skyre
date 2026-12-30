// BGSPackageDataFloat -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataFloat.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPackageDataSaveableTemplate (the family header of BGSPackageDataSaveableTemplate<IPackageData,float,&BSFixedString const kPackageDataFloatTypeName,&float const fPackageDataFloatDefault>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPackageDataSaveableTemplate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPackageDataSaveableTemplate.h"

struct BGSPackageDataFloat;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSPackageDataFloat_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* Validate;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* InternalLoad;  // src: FO4_PDB
    /* 00D */ void* InternalLoad_D;
};
static_assert(sizeof(BGSPackageDataFloat_vtbl) == 0x70, "BGSPackageDataFloat vtable");

struct BGSPackageDataFloat : public BGSPackageDataSaveableTemplate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataFloat();              // slot 000
    virtual void vf7() override;                        // slot 007  retail: sub_14044da60
    virtual void vf8() override;                        // slot 008  retail: sub_14044da90
    virtual void vf9() override;                        // slot 009  retail: sub_14044dab0
    virtual void vfA() override;                        // slot 00A  retail: sub_14044da30
    virtual void InternalLoad_D();                                 // slot 00D  signature unknown

    // flat union member was: const BGSPackageDataFloat_vtbl* vtbl;         // classhdr: vtable access

    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_14044da60
    SKD_METHOD BGSPackageDataFloat* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_14044e920
    SKD_METHOD void GetDataAsString(void* text__p, void* form); // sub_14044da30
};

static_assert(sizeof(BGSPackageDataFloat) == 0x18, "BGSPackageDataFloat layout");
static_assert(offsetof(BGSPackageDataFloat, nameAndFlags) == 0x08, "BGSPackageDataFloat layout");
static_assert(offsetof(BGSPackageDataFloat, unk10) == 0x10, "BGSPackageDataFloat layout");
