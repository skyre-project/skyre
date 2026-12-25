// hkWheelConstraintCinfo -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkWheelConstraintCinfo;

struct hkWheelConstraintCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CloneData;  // src: LE_MAP
    /* 002 */ void* LoadBinary;  // src: LE_MAP
    /* 003 */ void* SaveBinary;  // src: LE_MAP
    /* 004 */ void* CreateData;  // src: LE_MAP
};
static_assert(sizeof(hkWheelConstraintCinfo_vtbl) == 0x28, "hkWheelConstraintCinfo vtable");

struct hkpWheelConstraintData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct hkWheelConstraintCinfo : public hkConstraintCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkWheelConstraintCinfo();           // slot 000
    virtual void CloneData(hkpConstraintData* a2, NiCloningProcess* a3) override; // slot 001  retail: sub_1410bb160
    virtual void LoadBinary(NiStream* a2) override;     // slot 002  retail: sub_1410bb2b0
    virtual void SaveBinary() override;                 // slot 003  retail: sub_1410bb4e0
    virtual void CreateData() override;                 // slot 004  retail: sub_1410bb710

    // flat union member was: const hkWheelConstraintCinfo_vtbl* vtbl;      // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void CloneData_1410bb160(hkpWheelConstraintData* data, NiCloningProcess* cloning); // sub_1410bb160
    char* unk08;                              // 08
};

static_assert(sizeof(hkWheelConstraintCinfo) == 0x10, "hkWheelConstraintCinfo layout");
static_assert(offsetof(hkWheelConstraintCinfo, unk08) == 0x08, "hkWheelConstraintCinfo layout");
