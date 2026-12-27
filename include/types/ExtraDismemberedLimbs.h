// ExtraDismemberedLimbs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraDismemberedLimbs.cpp, src/shared/tesforms/ExtraDismemberedLimbs_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct DismemberedLimb;
struct TESForm;
struct ExtraDismemberedLimbs;

struct ExtraDismemberedLimbs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraDismemberedLimbs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraDismemberedLimbs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraDismemberedLimbs_vtbl) == 0x18, "ExtraDismemberedLimbs vtable");

struct ExtraDismemberedLimbs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraDismemberedLimbs();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140180970

    // flat union member was: const ExtraDismemberedLimbs_vtbl* vtbl;       // classhdr: vtable access

    uint16_t limbs;                           // 10  std::uint16_t
    bool eaten;                               // 12
    uint8_t unk13;                            // 13  std::uint8_t
    uint32_t unk14;                           // 14  std::uint32_t
    TESForm* deathObject;                     // 18
    clib::BSTArray<DismemberedLimb*> dismemberedLimbs; // 20  BSTArray<DismemberedLimb*>
    uint32_t lastHitLimb;                     // 38  REX::TEnumSet<BGSBodyPartDefs::LIMB_ENUM, std::uint32_t>
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_140180520
    SKD_METHOD void** Destruct_1401805a0();             // sub_1401805a0
    SKD_METHOD ExtraDismemberedLimbs* DeletingDtor(unsigned int flags);       // sub_14018efd0
    SKD_METHOD void RemoveLimb(unsigned aeLimb /* name src: FO4_PDB */, unsigned char abRemoved /* name src: FO4_PDB */); // sub_140180880
    SKD_METHOD char CheckDismemberedLimbsIdentical(ExtraDismemberedLimbs* rhs /* src: GUESS (medium) */); // sub_1401808d0
    SKD_METHOD void Dismember(void* graph__p, unsigned long long sinkId /* src: GUESS (medium) */, unsigned long long flagByte /* src: GUESS (medium) */); // sub_1401806a0
    SKD_METHOD bool TestFlagBit16(int32_t bit);         // sub_140180680
};

static_assert(sizeof(ExtraDismemberedLimbs) == 0x40, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, next) == 0x08, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, limbs) == 0x10, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, eaten) == 0x12, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, unk13) == 0x13, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, unk14) == 0x14, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, deathObject) == 0x18, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, dismemberedLimbs) == 0x20, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, lastHitLimb) == 0x38, "ExtraDismemberedLimbs layout");
static_assert(offsetof(ExtraDismemberedLimbs, pad3C) == 0x3C, "ExtraDismemberedLimbs layout");
