// BGSProcedureTreeBranch -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeBranch/BGSProcedureTreeBranch.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTreeConditionalItem at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTreeConditionalItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTreeConditionalItem.h"

struct BGSProcedureTreeConditionalItem;
struct TESFile;
struct BGSProcedureTreeBranch;

struct TESPackage;  // classhdr: method type
struct CustomUtils__HasForceGreetVisitor;  // classhdr: method type
struct BGSProcedureTreeBranch_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSProcedureTreeBranch* self, unsigned int flags);
    /* 001 */ void* Copy;  // src: LE_MAP
    /* 002 */ void* InitItem;  // src: LE_MAP
    /* 003 */ void (*Load)(BGSProcedureTreeBranch* self, TESFile* mod);
    /* 004 */ void* Process;  // src: LE_MAP
    /* 005 */ void* SetParameterListToPointerMode;  // src: LE_MAP
    /* 006 */ void* QType;  // src: LE_MAP
    /* 007 */ void* CreateExecState;  // src: LE_MAP
    /* 008 */ void* GetSuccessCompletesPackage;  // src: LE_MAP
    /* 009 */ void* GetCombatProcedure;  // src: LE_MAP
    /* 00A */ void* Validate;  // src: FO4_PDB
    /* 00B */ void* GetCanSucceed;  // src: LE_MAP
    /* 00C */ void* ReceiveVisitor;  // src: LE_MAP
    /* 00D */ void* GetFlagOverrides;  // src: LE_MAP
    /* 00E */ void* SetFlagOverrides;  // src: FO4_PDB
    /* 00F */ void* CanHaveFlagOverrides;  // src: FO4_PDB
    /* 010 */ void* ValidateExecState;  // src: LE_MAP
    /* 011 */ void* AddChild;  // src: LE_MAP
};
static_assert(sizeof(BGSProcedureTreeBranch_vtbl) == 0x90, "BGSProcedureTreeBranch vtable");

struct BGSProcedureTreeBranch : public BGSProcedureTreeConditionalItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeBranch();           // slot 000
    virtual SKD_METHOD unsigned char Copy(char* apCopy /* name src: FO4_PDB */, char* apOwner /* name src: FO4_PDB */) override; // slot 001  sub_14048a990
    virtual SKD_METHOD long long InitItem(TESPackage* apForm /* name src: FO4_PDB */) override; // slot 002  sub_14048aeb0
    virtual SKD_METHOD void Load(TESFile* mod) override; // slot 003  sub_14048aca0
    virtual SKD_METHOD long long SetParameterListToPointerMode(void* context /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) override; // slot 005  sub_14048af20
    virtual bool Validate(void* a2) override;           // slot 00A  retail: sub_14045b820
    virtual SKD_METHOD void GetCanSucceed() override;   // slot 00B  sub_14048af90
    virtual SKD_METHOD long long ReceiveVisitor(CustomUtils__HasForceGreetVisitor* arVisitor /* name src: FO4_PDB */) override; // slot 00C  sub_14048b0b0
    virtual void GetFlagOverrides() override;           // slot 00D  retail: sub_14045acb0
    virtual void SetFlagOverrides(void* a2) override;   // slot 00E  retail: sub_14045b810
    virtual bool CanHaveFlagOverrides() override;       // slot 00F  retail: sub_1404594c0
    virtual SKD_METHOD char ValidateExecState(void** arState /* name src: FO4_PDB */) override; // slot 010  sub_14048aff0
    virtual SKD_METHOD void AddChild(uint64_t apChild /* name src: FO4_PDB */); // slot 011  sub_140459420

    // flat union member was: const BGSProcedureTreeBranch_vtbl* vtbl;      // classhdr: vtable access

    clib::BSTArray<BGSProcedureTreeConditionalItem*> conditions_10; // 10  BSTArray<BGSProcedureTreeConditionalItem*>
    uint32_t flags;                           // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSProcedureTreeBranch* Construct();           // sub_140456a90
    SKD_METHOD long long DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);         // sub_140458eb0
    __declspec(noinline) void** Destruct();                       // sub_14048a880
};

static_assert(sizeof(BGSProcedureTreeBranch) == 0x30, "BGSProcedureTreeBranch layout");
static_assert(offsetof(BGSProcedureTreeBranch, conditions) == 0x08, "BGSProcedureTreeBranch layout");
static_assert(offsetof(BGSProcedureTreeBranch, conditions_10) == 0x10, "BGSProcedureTreeBranch layout");
static_assert(offsetof(BGSProcedureTreeBranch, flags) == 0x28, "BGSProcedureTreeBranch layout");
