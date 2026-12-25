// BSTaskletGroupData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTaskletGroupData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTaskletGroupData;

struct BSTaskletGroupData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* WaitForCompletion;  // src: FO4_PDB
    /* 002 */ void* Cancel;  // src: LE_MAP
    /* 003 */ void* ForceProcess;  // src: LE_MAP
    /* 004 */ void* SetMaxConcurrent;  // src: LE_MAP
};
static_assert(sizeof(BSTaskletGroupData_vtbl) == 0x28, "BSTaskletGroupData vtable");

struct BSTaskletGroupData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTaskletGroupData();               // slot 000
    virtual void WaitForCompletion(bool a2);            // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Cancel();                              // slot 002  signature unknown
    virtual void ForceProcess();                        // slot 003  signature unknown
    virtual void SetMaxConcurrent();                    // slot 004  signature unknown

    // flat union member was: const BSTaskletGroupData_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTaskletGroupData* DeletingDtor(unsigned flags);       // sub_140ec3d50
};

static_assert(sizeof(BSTaskletGroupData) == 0x8, "BSTaskletGroupData layout");
