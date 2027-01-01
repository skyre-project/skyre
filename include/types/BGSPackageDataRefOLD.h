// BGSPackageDataRefOLD -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataRefOLD.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPackageDataBasicTemplate (the family header of BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,&BSFixedString const kPackageDataRefTypeName,0>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPackageDataBasicTemplate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPackageDataBasicTemplate.h"

struct BGSPackageDataRefOLD;

struct BGSAIWorldLocationRefRadius;  // classhdr: method type
struct Opaque_14044dcf0_unused;  // classhdr: method type
struct Opaque_14044dd90_out__p;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSPackageDataRefOLD_vtbl {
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
static_assert(sizeof(BGSPackageDataRefOLD_vtbl) == 0x68, "BGSPackageDataRefOLD vtable");

struct BGSPackageDataRefOLD : public BGSPackageDataBasicTemplate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataRefOLD();             // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14044dba0
    virtual void vf3() override;                        // slot 003  retail: sub_14044f0b0
    virtual void vf4() override;                        // slot 004  retail: sub_14044dc60
    virtual void vf5() override;                        // slot 005  retail: sub_14044dc70
    virtual void vf6() override;                        // slot 006  retail: sub_14044dce0
    virtual void vf7() override;                        // slot 007  retail: sub_14044dcf0
    virtual void vf8() override;                        // slot 008  retail: sub_14044dd60
    virtual void vf9() override;                        // slot 009  retail: sub_14044dd70
    virtual void vfA() override;                        // slot 00A  retail: sub_14044dd80
    virtual void InternalLoad() override;               // slot 00C  retail: sub_14044dea0

    // flat union member was: const BGSPackageDataRefOLD_vtbl* vtbl;        // classhdr: vtable access

    clib::BSFixedString unk10;                // 10  BSFixedString
    uint32_t refHandle;                       // 18  std::uint32_t  // src: GUESS (confidence: medium) (loaded from CNAM; every reader resolves it with GetSmartPointer)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int InitItem();                 // sub_14044db40
    SKD_METHOD BGSAIWorldLocationRefRadius* AllocateLocation();    // sub_14044dba0
    __declspec(noinline) __int64 GetAcquireType();                // sub_14044dc70
    SKD_METHOD unsigned int IsValidTarget(Opaque_14044dcf0_unused* unused /* src: GUESS (low) */, char* expected /* src: GUESS (medium) */);   // sub_14044dcf0
    SKD_METHOD void GetDescription(Opaque_14044dd90_out__p* out__p); // sub_14044dd90
    SKD_METHOD unsigned InternalLoad(TESFile* file /* src: GUESS (medium) */);  // sub_14044dea0
    SKD_METHOD BGSPackageDataRefOLD* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_14044f0c0
};

static_assert(sizeof(BGSPackageDataRefOLD) == 0x20, "BGSPackageDataRefOLD layout");
static_assert(offsetof(BGSPackageDataRefOLD, nameAndFlags) == 0x08, "BGSPackageDataRefOLD layout");
static_assert(offsetof(BGSPackageDataRefOLD, unk10) == 0x10, "BGSPackageDataRefOLD layout");
static_assert(offsetof(BGSPackageDataRefOLD, refHandle) == 0x18, "BGSPackageDataRefOLD layout");
