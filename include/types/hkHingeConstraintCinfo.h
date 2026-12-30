// hkHingeConstraintCinfo -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkHingeConstraintCinfo;

struct hkHingeConstraintCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CloneData;  // src: LE_MAP
    /* 002 */ void* LoadBinary;  // src: LE_MAP
    /* 003 */ void* SaveBinary;  // src: LE_MAP
    /* 004 */ void* CreateData;  // src: LE_MAP
};
static_assert(sizeof(hkHingeConstraintCinfo_vtbl) == 0x28, "hkHingeConstraintCinfo vtable");

struct hkHingeConstraintCinfo : public hkConstraintCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkHingeConstraintCinfo();           // slot 000
    virtual void CloneData(hkpConstraintData* a2, NiCloningProcess* a3) override; // slot 001  retail: sub_14109fab0
    virtual void LoadBinary(NiStream* a2) override;     // slot 002  retail: sub_14109fc00
    virtual void SaveBinary() override;                 // slot 003  retail: sub_14109fce0
    virtual void CreateData() override;                 // slot 004  retail: sub_14109fd80

    // flat union member was: const hkHingeConstraintCinfo_vtbl* vtbl;      // classhdr: vtable access

    char* constraintData;                     // 08  // src: GUESS (confidence: medium) (constraint data loaded, saved and used as copy source)
};

static_assert(sizeof(hkHingeConstraintCinfo) == 0x10, "hkHingeConstraintCinfo layout");
static_assert(offsetof(hkHingeConstraintCinfo, constraintData) == 0x08, "hkHingeConstraintCinfo layout");
