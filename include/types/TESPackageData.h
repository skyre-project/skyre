// TESPackageData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESPackageData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESForm;
struct TESPackageData;

struct TESPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESPackageData* self, void* buf);
};
static_assert(sizeof(TESPackageData_vtbl) == 0x30, "TESPackageData vtable");

struct TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESPackageData();                   // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form); // slot 001
    virtual bool Compare(TESPackageData* package);      // slot 002
    virtual void InitItem(TESForm* form);               // slot 003
    virtual void SaveGame(void* buf);                   // slot 004
    virtual void LoadGame(void* buf);                   // slot 005

    // flat union member was: const TESPackageData_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESPackageData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14049ec20
};

static_assert(sizeof(TESPackageData) == 0x8, "TESPackageData layout");
