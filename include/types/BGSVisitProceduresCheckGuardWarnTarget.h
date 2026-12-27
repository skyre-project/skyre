// BGSVisitProceduresCheckGuardWarnTarget -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSVisitProceduresCheckGuardWarnTarget.cpp;
// keep it in step with the class file.
// REAL BASES: IVisitProcedures at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IVisitProcedures=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IVisitProcedures.h"

struct BGSVisitProceduresCheckGuardWarnTarget;

struct IProcedure;  // classhdr: method type
struct Opaque_1404965a0_arg;  // classhdr: method type
struct BGSVisitProceduresCheckGuardWarnTarget_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(BGSVisitProceduresCheckGuardWarnTarget_vtbl) == 0x10, "BGSVisitProceduresCheckGuardWarnTarget vtable");

struct BGSVisitProceduresCheckGuardWarnTarget : public IVisitProcedures {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSVisitProceduresCheckGuardWarnTarget(); // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_1404965a0

    // flat union member was: const BGSVisitProceduresCheckGuardWarnTarget_vtbl* vtbl; // classhdr: vtable access

    void* formList;                           // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t result;                           // 10  std::uint8_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Visit(IProcedure* visitor /* src: FO4_PDB */ /* src: GUESS (low) */, Opaque_1404965a0_arg* arContext /* name src: FO4_PDB */);           // sub_1404965a0
    SKD_METHOD BGSVisitProceduresCheckGuardWarnTarget* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140496650
    SKD_METHOD char* Construct_140496580(char* b);      // sub_140496580
};

static_assert(sizeof(BGSVisitProceduresCheckGuardWarnTarget) == 0x18, "BGSVisitProceduresCheckGuardWarnTarget layout");
static_assert(offsetof(BGSVisitProceduresCheckGuardWarnTarget, formList) == 0x08, "BGSVisitProceduresCheckGuardWarnTarget layout");
static_assert(offsetof(BGSVisitProceduresCheckGuardWarnTarget, result) == 0x10, "BGSVisitProceduresCheckGuardWarnTarget layout");
