// BGSPackageDataTargetSelector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataTargetSelector.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPackageDataPointerTemplate (the family header of BGSPackageDataPointerTemplate<IPackageData,PackageTarget,&BSFixedString const kPackageDataTargetSelectorTypeName>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPackageDataPointerTemplate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPackageDataPointerTemplate.h"

struct PackageTarget;
struct BGSPackageDataTargetSelector;

struct TESFile;  // classhdr: method type
struct BGSPackageDataTargetSelector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPackageDataTargetSelector* self, unsigned int flags);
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
    /* 00B */ void* (*GetTypeName)(BGSPackageDataTargetSelector* self);
    /* 00C */ void* InternalLoad_C;  // src: FO4_PDB
    /* 00D */ void* InternalLoad_D;  // src: LE_MAP
};
static_assert(sizeof(BGSPackageDataTargetSelector_vtbl) == 0x70, "BGSPackageDataTargetSelector vtable");

struct BGSPackageDataTargetSelector : public BGSPackageDataPointerTemplate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataTargetSelector();     // slot 000
    virtual void vf7() override;                        // slot 007  retail: sub_14044e440
    virtual void vf8() override;                        // slot 008  retail: sub_14044e450
    virtual void vf9() override;                        // slot 009  retail: sub_14044e460
    virtual void vfA() override;                        // slot 00A  retail: sub_14044e420
    virtual void InternalLoad_D() override;             // slot 00D  retail: sub_14044e470

    // flat union member was: const BGSPackageDataTargetSelector_vtbl* vtbl; // classhdr: vtable access

    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    PackageTarget* target;                    // 10  // src: GUESS (confidence: high) (PackageTarget loaded by InternalLoad and compared by PackageTarget_Compare)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InternalLoad(TESFile* apFile /* name src: FO4_PDB */); // sub_14044e470
    SKD_METHOD BGSPackageDataTargetSelector* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14044f850
};

static_assert(sizeof(BGSPackageDataTargetSelector) == 0x18, "BGSPackageDataTargetSelector layout");
static_assert(offsetof(BGSPackageDataTargetSelector, unk08) == 0x08, "BGSPackageDataTargetSelector layout");
static_assert(offsetof(BGSPackageDataTargetSelector, target) == 0x10, "BGSPackageDataTargetSelector layout");
