// IProcedureTreeItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IProcedureTreeItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESFile;
struct IProcedureTreeItem;

struct TESPackage;  // classhdr: method type
struct CustomUtils__HasForceGreetVisitor;  // classhdr: method type
struct IProcedureTreeItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IProcedureTreeItem* self, unsigned int flags);
    /* 001 */ void* Copy;  // src: LE_MAP
    /* 002 */ void* InitItem;  // src: LE_MAP
    /* 003 */ void (*Load)(IProcedureTreeItem* self, TESFile* mod);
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
static_assert(sizeof(IProcedureTreeItem_vtbl) == 0x88, "IProcedureTreeItem vtable");

struct IProcedureTreeItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IProcedureTreeItem();               // slot 000
    virtual unsigned char Copy(char* src, char* ctx);   // slot 001  signature: slot_sigs.csv (sigunify)
    virtual long long InitItem(TESPackage* context);    // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void Load(TESFile* mod);                    // slot 003
    virtual void Process();                             // slot 004  signature unknown
    virtual long long SetParameterListToPointerMode(void* context, bool flag); // slot 005  signature: slot_sigs.csv (sigunify)
    virtual void QType();                               // slot 006  signature unknown
    virtual unsigned long long CreateExecState();       // slot 007  signature: slot_sigs.csv (sigunify)
    virtual void GetSuccessCompletesPackage();          // slot 008  signature unknown
    virtual void GetCombatProcedure();                  // slot 009  signature unknown
    virtual bool Validate(void* a2);                    // slot 00A  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetCanSucceed();                       // slot 00B  signature unknown
    virtual long long ReceiveVisitor(CustomUtils__HasForceGreetVisitor* visitor); // slot 00C  signature: slot_sigs.csv (sigunify)
    virtual void GetFlagOverrides();                    // slot 00D  signature unknown
    virtual void SetFlagOverrides(void* a2);            // slot 00E  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool CanHaveFlagOverrides();                // slot 00F  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual char ValidateExecState(void** context);     // slot 010  signature: slot_sigs.csv (sigunify)

    // flat union member was: const IProcedureTreeItem_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IProcedureTreeItem* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1404593f0
};

static_assert(sizeof(IProcedureTreeItem) == 0x8, "IProcedureTreeItem layout");
