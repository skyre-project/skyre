// BGSPackageDataBool -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPackageDataBool.cpp;
// keep it in step with the class file.
// REAL BASES: BGSNamedPackageData (the family header of BGSNamedPackageData<IPackageData>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSNamedPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSNamedPackageData.h"

struct IPackageData;
struct TESFile;
struct BGSPackageDataBool;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSPackageDataBool_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPackageDataBool* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void (*LoadPackage)(BGSPackageDataBool* self, TESFile* mod);
    /* 003 */ void (*Assign)(BGSPackageDataBool* self, IPackageData* other);
    /* 004 */ bool (*IsNotEqual)(BGSPackageDataBool* self, IPackageData* other);
    /* 005 */ void* Validate;
    /* 006 */ void* vf6;
    /* 007 */ void* Unk_07;
    /* 008 */ void (*LoadBuffer)(BGSPackageDataBool* self, void* buf);
    /* 009 */ void* Unk_09;
    /* 00A */ bool (*GetDataAsString)(BGSPackageDataBool* self, void* dst);
    /* 00B */ void* (*GetTypeName)(BGSPackageDataBool* self);
    /* 00C */ void* vfC;
};
static_assert(sizeof(BGSPackageDataBool_vtbl) == 0x68, "BGSPackageDataBool vtable");

struct BGSPackageDataBool : public BGSNamedPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPackageDataBool();               // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void LoadPackage(TESFile* mod);             // slot 002
    virtual void Assign(IPackageData* other);           // slot 003
    virtual bool IsNotEqual(IPackageData* other);       // slot 004
    virtual void Validate();                              // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void Unk_07();                              // slot 007  signature unknown
    virtual void LoadBuffer(void* buf);                 // slot 008
    virtual void Unk_09();                              // slot 009  signature unknown
    virtual bool GetDataAsString(void* dst);            // slot 00A
    virtual void* GetTypeName();                        // slot 00B
    virtual void vfC();                                 // slot 00C  signature unknown

    // flat union member was: const BGSPackageDataBool_vtbl* vtbl;          // classhdr: vtable access

    clib::BSFixedString nameAndValue;         // 08  BSFixedString  // src: GUESS (confidence: medium) (name string whose bit 1 holds the bool that Load, SaveGame and LoadGame handle)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long Copy(BGSPackageDataBool* apSource /* name src: FO4_PDB */);     // sub_14044d7e0
    SKD_METHOD bool Compare(BGSPackageDataBool* apCompare /* name src: FO4_PDB */); // sub_14044d840
    SKD_METHOD long long Load(TESFile* file /* src: GUESS (high) */); // sub_14044d8e0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);   // sub_14044d980
    SKD_METHOD unsigned long long LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */);         // sub_14044d9c0
    SKD_METHOD BGSPackageDataBool* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14044e660
    SKD_METHOD void GetDataAsString_14044d7b0(void* text__p, void* form); // sub_14044d7b0
};

static_assert(sizeof(BGSPackageDataBool) == 0x10, "BGSPackageDataBool layout");
static_assert(offsetof(BGSPackageDataBool, nameAndValue) == 0x08, "BGSPackageDataBool layout");
