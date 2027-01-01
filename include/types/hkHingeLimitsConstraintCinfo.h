// hkHingeLimitsConstraintCinfo -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkHingeLimitsConstraintCinfo;

struct hkHingeLimitsConstraintCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CloneData;  // src: LE_MAP
    /* 002 */ void* LoadBinary;  // src: LE_MAP
    /* 003 */ void* SaveBinary;  // src: LE_MAP
    /* 004 */ void* CreateData;  // src: LE_MAP
};
static_assert(sizeof(hkHingeLimitsConstraintCinfo_vtbl) == 0x28, "hkHingeLimitsConstraintCinfo vtable");

struct hkHingeLimitsConstraintCinfo : public hkConstraintCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkHingeLimitsConstraintCinfo();     // slot 000
    virtual void CloneData(hkpConstraintData* a2, NiCloningProcess* a3) override; // slot 001  retail: sub_1410b7670
    virtual void LoadBinary(NiStream* a2) override;     // slot 002  retail: sub_1410b7790
    virtual void SaveBinary() override;                 // slot 003  retail: sub_1410b7890
    virtual void CreateData() override;                 // slot 004  retail: sub_1410b79a0

    // flat union member was: const hkHingeLimitsConstraintCinfo_vtbl* vtbl; // classhdr: vtable access

    char* constraintData;                     // 08  // src: GUESS (confidence: low) (the name its methods used for it)

    // ---- class methods ----
    SKD_METHOD __int64 CreateData_1410b79a0();          // sub_1410b79a0
};

static_assert(sizeof(hkHingeLimitsConstraintCinfo) == 0x10, "hkHingeLimitsConstraintCinfo layout");
static_assert(offsetof(hkHingeLimitsConstraintCinfo, constraintData) == 0x08, "hkHingeLimitsConstraintCinfo layout");
