// IAITarget -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IAITarget.cpp;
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
struct IAITarget;

struct IAITarget_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IAITarget* self, unsigned int flags);
    /* 001 */ IAIWorldLocation* (*AllocateLocation)(IAITarget* self, void* context);
    /* 002 */ PackageLocation* (*GetAsPackageLocation)(IAITarget* self);
    /* 003 */ bool (*IsRefAtLocation)(IAITarget* self, void* context, TESObjectREFR* ref);
    /* 004 */ void* GetObjectA;  // src: LE_MAP
    /* 005 */ void* GetAcquireType;  // src: LE_MAP
    /* 006 */ void* IsValidTarget;  // src: LE_MAP
    /* 007 */ void* IsValidTarget_7;  // src: FO4_PDB
    /* 008 */ void* GetHasFurtherTargets;  // src: FO4_PDB
    /* 009 */ void* GetCount;  // src: LE_MAP
    /* 00A */ void* GetCount_A;  // src: FO4_PDB
    /* 00B */ void* vfB;
};
static_assert(sizeof(IAITarget_vtbl) == 0x60, "IAITarget vtable");

struct IAITarget : public IPackageDataAIWorldLocationHandle {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAITarget();                        // slot 000
    virtual void* GetObjectA(void* a2, void* a3);       // slot 004  signature: slot_sigs.csv (VCR2 GUESS: 6 raw call site(s) agree (arity, argument kinds); 5 retail implementation(s) read no more)
    virtual void* GetAcquireType(void* a2);             // slot 005  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 5 retail implementation(s) read no more)
    virtual void IsValidTarget();                       // slot 006  signature unknown
    virtual bool IsValidTarget_7(void* a2, void* a3);   // slot 007  signature: slot_sigs.csv (VCR2 GUESS: 3 raw call site(s) agree (arity, argument kinds); 5 retail implementation(s) read no more)
    virtual uint8_t GetHasFurtherTargets();             // slot 008  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 5 retail implementation(s) read no more)
    virtual void GetCount();                            // slot 009  signature unknown
    virtual int32_t GetCount_A();                       // slot 00A  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void vfB();                                 // slot 00B  signature unknown

    // flat union member was: const IAITarget_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IAITarget* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14044d580
};

static_assert(sizeof(IAITarget) == 0x10, "IAITarget layout");
// inherit.py: base IPackageData at 0x08 (was offsetof(IAITarget, __vftable_IPackageData_); `inherit.py verify` checks it)
