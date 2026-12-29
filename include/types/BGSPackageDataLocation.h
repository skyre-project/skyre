// BGSPackageDataLocation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataLocation.cpp, src/shared/tesforms/BGSPackageDataLocation_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPackageDataPointerTemplate (the family header of BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle,PackageLocation,&BSFixedString const kPackageDataLocationTypeName>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPackageDataPointerTemplate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPackageDataPointerTemplate.h"

struct PackageLocation;
struct BGSPackageDataLocation;

struct Opaque_14044df70_arg2;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Opaque_14044dfd0_ctx;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct IPackageData;  // classhdr: method type
struct BGSPackageDataLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPackageDataLocation* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* InternalLoad;  // src: FO4_PDB
};
static_assert(sizeof(BGSPackageDataLocation_vtbl) == 0x28, "BGSPackageDataLocation vtable");

struct BGSPackageDataLocation : public BGSPackageDataPointerTemplate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataLocation();           // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14044df30
    virtual void vf2() override;                        // slot 002  retail: sub_14044df50
    virtual void vf3() override;                        // slot 003  retail: sub_14044df70
    virtual void InternalLoad() override;               // slot 004  retail: sub_14044e0d0

    // flat union member was: const BGSPackageDataLocation_vtbl* vtbl;      // classhdr: vtable access

    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    PackageLocation* packageLocation;         // 18  (run time: PackageLocation)  // src: GUESS (confidence: medium) +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long AllocateLocation(void* context); // sub_14044df30
    SKD_METHOD char IsRefAtLocation(Opaque_14044df70_arg2* arUser /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apThatRef /* name src: FO4_PDB */ /* src: GUESS (low) */);          // sub_14044df70
    SKD_METHOD int RemapInterruptData(Opaque_14044dfd0_ctx* ctx /* src: GUESS (low) */, int aeLocationData /* name src: FO4_PDB */, unsigned* ahRef /* name src: FO4_PDB */); // sub_14044dfd0
    SKD_METHOD bool QIsCurrLoc();                       // sub_14044e080
    SKD_METHOD long long InternalLoad(TESFile* apFile /* name src: FO4_PDB */); // sub_14044e0d0
    SKD_METHOD BGSPackageDataLocation* DeletingDtor_14044f5f0(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14044f5f0
    SKD_METHOD long long Assign(IPackageData* other /* src: GUESS (high) */); // sub_14044f310
    SKD_METHOD char IsNotEqual(IPackageData* other);    // sub_14044f3e0
    SKD_METHOD long long LoadPackage(TESFile* mod /* src: GUESS (high) */); // sub_14044f490
    SKD_METHOD void* DeletingDtor_14044e9d0(char flags /* src: GUESS (low) */); // sub_14044e9d0
    SKD_METHOD uint64_t GetAsPackageLocation();         // sub_14044df50
};

static_assert(sizeof(BGSPackageDataLocation) == 0x20, "BGSPackageDataLocation layout");
static_assert(offsetof(BGSPackageDataLocation, unk08) == 0x08, "BGSPackageDataLocation layout");
static_assert(offsetof(BGSPackageDataLocation, packageLocation) == 0x18, "BGSPackageDataLocation layout");
