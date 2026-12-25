// hkRagdollConstraintCinfo -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkConstraintCinfo at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkConstraintCinfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkConstraintCinfo.h"

struct hkRagdollConstraintCinfo;

struct hkRagdollConstraintCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CloneData;  // src: LE_MAP
    /* 002 */ void* LoadBinary;  // src: LE_MAP
    /* 003 */ void* SaveBinary;  // src: LE_MAP
    /* 004 */ void* CreateData;  // src: LE_MAP
};
static_assert(sizeof(hkRagdollConstraintCinfo_vtbl) == 0x28, "hkRagdollConstraintCinfo vtable");

struct hkRagdollConstraintCinfo : public hkConstraintCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkRagdollConstraintCinfo();         // slot 000
    virtual void CloneData(hkpConstraintData* a2, NiCloningProcess* a3) override; // slot 001  retail: sub_1410b8d40
    virtual void LoadBinary(NiStream* a2) override;     // slot 002  retail: sub_1410b8f40
    virtual void SaveBinary() override;                 // slot 003  retail: sub_1410b93b0
    virtual void CreateData() override;                 // slot 004  retail: sub_1410b95d0

    // flat union member was: const hkRagdollConstraintCinfo_vtbl* vtbl;    // classhdr: vtable access

    char* unk08;                              // 08
};

static_assert(sizeof(hkRagdollConstraintCinfo) == 0x10, "hkRagdollConstraintCinfo layout");
static_assert(offsetof(hkRagdollConstraintCinfo, unk08) == 0x08, "hkRagdollConstraintCinfo layout");
