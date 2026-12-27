// IPackageData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IPackageData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESFile;
struct IPackageData;

struct IPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IPackageData* self, unsigned int flags);
    /* 001 */ void (*InitPackage)(IPackageData* self);
    /* 002 */ void (*LoadPackage)(IPackageData* self, TESFile* mod);
    /* 003 */ void (*Assign)(IPackageData* self, IPackageData* other);
    /* 004 */ bool (*IsNotEqual)(IPackageData* self, IPackageData* other);
    /* 005 */ void* Validate;  // src: LE_MAP
    /* 006 */ void* RemapInterruptData;  // src: LE_MAP
    /* 007 */ void* SaveGame;  // src: LE_MAP
    /* 008 */ void (*LoadBuffer)(IPackageData* self, void* buf);
    /* 009 */ void* InitLoadGame;  // src: FO4_PDB
    /* 00A */ bool (*GetDataAsString)(IPackageData* self, void* dst);
    /* 00B */ void* (*GetTypeName)(IPackageData* self);
    /* 00C */ void* QIsCurrLoc;  // src: LE_MAP
};
static_assert(sizeof(IPackageData_vtbl) == 0x68, "IPackageData vtable");

struct IPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPackageData();                     // slot 000
    virtual void InitPackage();                         // slot 001
    virtual void LoadPackage(TESFile* mod);             // slot 002
    virtual void Assign(IPackageData* other);           // slot 003
    virtual bool IsNotEqual(IPackageData* other);       // slot 004
    virtual void Validate();                            // slot 005  signature unknown
    virtual void RemapInterruptData();                  // slot 006  signature unknown
    virtual void SaveGame();                            // slot 007  signature unknown
    virtual void LoadBuffer(void* buf);                 // slot 008
    virtual void InitLoadGame();                        // slot 009  signature unknown
    virtual bool GetDataAsString(void* dst);            // slot 00A
    virtual void* GetTypeName();                        // slot 00B
    virtual bool QIsCurrLoc();                          // slot 00C  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IPackageData_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPackageData* DeletingDtor(unsigned int shouldFree /* src: GUESS (high) */);       // sub_140450880
};

static_assert(sizeof(IPackageData) == 0x8, "IPackageData layout");
