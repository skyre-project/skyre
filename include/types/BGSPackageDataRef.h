// BGSPackageDataRef -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataRef/BGSPackageDataRef.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPackageDataPointerTemplate (the family header of BGSPackageDataPointerTemplate<IAITarget,PackageTarget,&BSFixedString const kPackageDataRef2TypeName>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPackageDataPointerTemplate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPackageDataPointerTemplate.h"

struct PackageTarget;
struct BGSPackageDataRef;

struct Struct_1404539e0;  // classhdr: method type
struct AITargetContext;
struct TESObjectREFR;  // classhdr: method type
struct Opaque_140453d40_unused;  // classhdr: method type
struct Struct_140453db0;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSPackageDataRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPackageDataRef* self, unsigned int flags);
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
    /* 00B */ void* (*GetTypeName)(BGSPackageDataRef* self);
    /* 00C */ void* InternalLoad_C;  // src: FO4_PDB
};
static_assert(sizeof(BGSPackageDataRef_vtbl) == 0x68, "BGSPackageDataRef vtable");

struct BGSPackageDataRef : public BGSPackageDataPointerTemplate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataRef();                // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404539e0
    virtual void vf3() override;                        // slot 003  retail: sub_140453db0
    virtual void InternalLoad() override;               // slot 004  retail: sub_140453b40
    virtual void Unk_05() override;                     // slot 005  retail: sub_140453b70
    virtual void vf6() override;                        // slot 006  retail: sub_140453bf0
    virtual void vf7() override;                        // slot 007  retail: sub_140453c00
    virtual void vf8() override;                        // slot 008  retail: sub_140453c90
    virtual void vf9() override;                        // slot 009  retail: sub_140453ca0
    virtual void vfA() override;                        // slot 00A  retail: sub_140453cb0
    virtual void InternalLoad_C() override;             // slot 00C  retail: sub_140453f60

    // flat union member was: const BGSPackageDataRef_vtbl* vtbl;           // classhdr: vtable access

    void* unk08;                              // 08  src: SHAPE (gap member); stores a table address in the constructors of the package data templates
    void* unk10;                              // 10  src: SHAPE (gap member)
    PackageTarget* packageTarget;             // 18  // src: GUESS (confidence: medium) (package target the reference handle is read from)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 AllocateLocation(Struct_1404539e0* refs /* src: GUESS (medium) */); // sub_1404539e0
    SKD_METHOD unsigned* GetObjectA(unsigned* out /* src: GUESS (high) */, AITargetContext* ctx /* src: GUESS (medium) */);    // sub_140453b40
    SKD_METHOD long long GetAcquireType(AITargetContext* ctx /* src: GUESS (low) (passed through to sub_1404a5a30) */);      // sub_140453b70
    SKD_METHOD unsigned int IsValidTarget(AITargetContext* ctx /* src: GUESS (medium) */, TESObjectREFR* expected /* src: GUESS (high) */); // sub_140453c00
    SKD_METHOD unsigned int Validate(void** keyIn /* src: GUESS (medium) */);      // sub_140453cc0
    SKD_METHOD unsigned int RemapInterruptData(unsigned int expected /* src: GUESS (medium) */, Opaque_140453d40_unused* unused /* src: GUESS (low) */, int* valuePtr /* src: GUESS (medium) */); // sub_140453d40
    SKD_METHOD unsigned int IsRefAtLocation(Struct_140453db0* args /* src: GUESS (low) */, TESObjectREFR* outPtr /* src: GUESS (low) */);       // sub_140453db0
    SKD_METHOD long long InternalLoad(TESFile* tesFile /* src: GUESS (medium) */); // sub_140453f60
    SKD_METHOD BGSPackageDataRef* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140454170
    static SKD_METHOD void AddTagEntry();               // sub_140454090
};

static_assert(sizeof(BGSPackageDataRef) == 0x20, "BGSPackageDataRef layout");
static_assert(offsetof(BGSPackageDataRef, unk08) == 0x08, "BGSPackageDataRef layout");
static_assert(offsetof(BGSPackageDataRef, unk10) == 0x10, "BGSPackageDataRef layout");
static_assert(offsetof(BGSPackageDataRef, packageTarget) == 0x18, "BGSPackageDataRef layout");
