// hkBallSocketChainCinfo -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkConstraintChainCinfo at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkConstraintChainCinfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkConstraintChainCinfo.h"

struct hkBallSocketChainCinfo;

struct hkBallSocketChainCinfo_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CloneData;  // src: LE_MAP
    /* 002 */ void* LoadBinary;  // src: LE_MAP
    /* 003 */ void* SaveBinary;  // src: LE_MAP
    /* 004 */ void* CreateData;  // src: LE_MAP
};
static_assert(sizeof(hkBallSocketChainCinfo_vtbl) == 0x28, "hkBallSocketChainCinfo vtable");

struct hkBallSocketChainCinfo : public hkConstraintChainCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBallSocketChainCinfo();           // slot 000
    virtual void CloneData(hkpConstraintData* a2, NiCloningProcess* a3) override; // slot 001  retail: sub_1410b62d0
    virtual void LoadBinary(NiStream* a2) override;     // slot 002  retail: sub_1410b6460
    virtual void SaveBinary() override;                 // slot 003  retail: sub_1410b65b0
    virtual void CreateData() override;                 // slot 004  retail: sub_1410b66c0

    // flat union member was: const hkBallSocketChainCinfo_vtbl* vtbl;      // classhdr: vtable access

    char* constraintData;                     // 08  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_10[0x28];
    int64_t pivots;                           // 38  // src: GUESS (confidence: medium) (array read from the stream, used in pairs per constraint)
    int32_t unk40;                            // 40
    unsigned char _pad_44[0x4];

    // ---- class methods ----
    SKD_METHOD __int64 CreateData_1410b66c0();          // sub_1410b66c0
};

static_assert(sizeof(hkBallSocketChainCinfo) == 0x48, "hkBallSocketChainCinfo layout");
static_assert(offsetof(hkBallSocketChainCinfo, constraintData) == 0x08, "hkBallSocketChainCinfo layout");
static_assert(offsetof(hkBallSocketChainCinfo, pivots) == 0x38, "hkBallSocketChainCinfo layout");
static_assert(offsetof(hkBallSocketChainCinfo, unk40) == 0x40, "hkBallSocketChainCinfo layout");
