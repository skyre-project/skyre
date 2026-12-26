// hkConstraintCinfo -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkConstraintCinfo;

struct hkpConstraintData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiStream;  // classhdr: method type
struct hkConstraintCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CloneData;  // src: LE_MAP
    /* 002 */ void* LoadBinary;  // src: LE_MAP
    /* 003 */ void* SaveBinary;  // src: LE_MAP
    /* 004 */ void* CreateData;  // src: LE_MAP
};
static_assert(sizeof(hkConstraintCinfo_vtbl) == 0x28, "hkConstraintCinfo vtable");

struct hkConstraintCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkConstraintCinfo();                // slot 000
    virtual void CloneData(hkpConstraintData* a2, NiCloningProcess* a3); // slot 001  signature: slot_sigs.csv (LE_MAP: hkConstraintCinfo::CloneData)
    virtual void LoadBinary(NiStream* a2);              // slot 002  signature: slot_sigs.csv (LE_MAP: hkConstraintCinfo::LoadBinary)
    virtual void SaveBinary();                          // slot 003  signature unknown
    virtual void CreateData();                          // slot 004  signature unknown

    // flat union member was: const hkConstraintCinfo_vtbl* vtbl;           // classhdr: vtable access


    // ---- class methods ----
    __declspec(noinline) void SetData(hkpConstraintData* newChild /* src: GUESS (medium) */); // sub_141091250
};

static_assert(sizeof(hkConstraintCinfo) == 0x8, "hkConstraintCinfo layout");
