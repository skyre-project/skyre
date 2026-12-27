// BGSProcedureTreeConditionalItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeConditionalItem.cpp;
// keep it in step with the class file.
// REAL BASES: IProcedureTreeItem at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IProcedureTreeItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IProcedureTreeItem.h"

struct TESFile;
struct BGSProcedureTreeConditionalItem;

struct BGSProcedureTreeConditionalItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSProcedureTreeConditionalItem* self, unsigned int flags);
    /* 001 */ void* Copy;  // src: LE_MAP
    /* 002 */ void* InitItem;  // src: LE_MAP
    /* 003 */ void (*Load)(BGSProcedureTreeConditionalItem* self, TESFile* mod);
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
};
static_assert(sizeof(BGSProcedureTreeConditionalItem_vtbl) == 0x88, "BGSProcedureTreeConditionalItem vtable");

struct BGSProcedureTreeConditionalItem : public IProcedureTreeItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeConditionalItem();  // slot 000
    virtual unsigned char Copy(char* src, char* ctx) override; // slot 001  retail: sub_14048a310
    virtual long long InitItem(TESPackage* context) override; // slot 002  retail: sub_14048a330
    virtual SKD_METHOD void Load(TESFile* mod /* src: COMMONLIB (vtable Load a_mod) */) override; // slot 003  sub_14048a340
    virtual SKD_METHOD unsigned long long CreateExecState() override; // slot 007  sub_14048a370
    virtual SKD_METHOD char ValidateExecState(void** arState /* name src: FO4_PDB */) override; // slot 010  sub_14048a3b0

    // flat union member was: const BGSProcedureTreeConditionalItem_vtbl* vtbl; // classhdr: vtable access

    clib::TESCondition conditions;            // 08  TESCondition

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_140456f60
    SKD_METHOD BGSProcedureTreeConditionalItem* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 = free memory after destruction) */);       // sub_140458ef0
};

static_assert(sizeof(BGSProcedureTreeConditionalItem) == 0x10, "BGSProcedureTreeConditionalItem layout");
static_assert(offsetof(BGSProcedureTreeConditionalItem, conditions) == 0x08, "BGSProcedureTreeConditionalItem layout");
