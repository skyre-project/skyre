// BGSPackageDataLocationWrapper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataLocationWrapper.cpp;
// keep it in step with the class file.
// REAL BASES: IPackageDataAIWorldLocationHandle at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPackageDataAIWorldLocationHandle=0
// inherit.py: was __vftable_IPackageData_ -> the vtable pointer of base IPackageData at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPackageDataAIWorldLocationHandle.h"

struct IAIWorldLocation;
struct PackageLocation;
struct TESObjectREFR;
struct BGSPackageDataLocationWrapper;

struct Opaque_14044e330_input;  // classhdr: method type
struct Opaque_14044e370_out;  // classhdr: method type
struct BGSPackageDataLocationWrapper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPackageDataLocationWrapper* self, unsigned int flags);
    /* 001 */ IAIWorldLocation* (*AllocateLocation)(BGSPackageDataLocationWrapper* self, void* context);
    /* 002 */ PackageLocation* (*GetAsPackageLocation)(BGSPackageDataLocationWrapper* self);
    /* 003 */ bool (*IsRefAtLocation)(BGSPackageDataLocationWrapper* self, void* context, TESObjectREFR* ref);
};
static_assert(sizeof(BGSPackageDataLocationWrapper_vtbl) == 0x20, "BGSPackageDataLocationWrapper vtable");

struct BGSPackageDataLocationWrapper : public IPackageDataAIWorldLocationHandle {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataLocationWrapper();    // slot 000
    virtual IAIWorldLocation* AllocateLocation(void* context) override; // slot 001  retail: sub_14044e3c0
    virtual PackageLocation* GetAsPackageLocation() override; // slot 002  retail: sub_14044e3e0
    virtual bool IsRefAtLocation(void* context, TESObjectREFR* ref) override; // slot 003  retail: sub_14044e3f0

    // flat union member was: const BGSPackageDataLocationWrapper_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* location;               // 10  (retail code: IAIWorldLocation)  // src: FO4_PDB +0x10 (old: iaiWorldLocation)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_14044e210
    SKD_METHOD void** Copy(void** apSource /* name src: FO4_PDB */);          // sub_14044e290
    SKD_METHOD void* LoadGame(Opaque_14044e330_input* apLoadGameBuffer /* name src: FO4_PDB */);         // sub_14044e330
    SKD_METHOD __int64 GetDescription(Opaque_14044e370_out* out /* src: GUESS (low) */);      // sub_14044e370
    SKD_METHOD BGSPackageDataLocationWrapper* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404507e0
    SKD_METHOD void* AllocateLocation_14044e3c0(void* b); // sub_14044e3c0
    SKD_METHOD bool IsRefAtLocation_14044e3f0(void* unusedArg__p, TESObjectREFR* reference); // sub_14044e3f0
};

static_assert(sizeof(BGSPackageDataLocationWrapper) == 0x18, "BGSPackageDataLocationWrapper layout");
// inherit.py: base IPackageData at 0x08 (was offsetof(BGSPackageDataLocationWrapper, __vftable_IPackageData_); `inherit.py verify` checks it)
static_assert(offsetof(BGSPackageDataLocationWrapper, location) == 0x10, "BGSPackageDataLocationWrapper layout");
