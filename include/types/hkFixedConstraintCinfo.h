// hkFixedConstraintCinfo -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkGenericConstraintCinfo at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkGenericConstraintCinfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkGenericConstraintCinfo.h"

struct hkFixedConstraintCinfo;

struct hkFixedConstraintCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CloneData;  // src: LE_MAP
    /* 002 */ void* LoadBinary;  // src: LE_MAP
    /* 003 */ void* SaveBinary;  // src: LE_MAP
    /* 004 */ void* CreateData;  // src: LE_MAP
};
static_assert(sizeof(hkFixedConstraintCinfo_vtbl) == 0x28, "hkFixedConstraintCinfo vtable");

struct hkFixedConstraintCinfo : public hkGenericConstraintCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkFixedConstraintCinfo();           // slot 000
    virtual void CloneData(hkpConstraintData* a2, NiCloningProcess* a3) override; // slot 001  retail: sub_1410b8110
    virtual void LoadBinary(NiStream* a2) override;     // slot 002  retail: sub_1410b81c0
    virtual void SaveBinary() override;                 // slot 003  retail: sub_1410b81d0
    virtual void CreateData() override;                 // slot 004  retail: sub_1410b81e0

    // flat union member was: const hkFixedConstraintCinfo_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkFixedConstraintCinfo) == 0x8, "hkFixedConstraintCinfo layout");
