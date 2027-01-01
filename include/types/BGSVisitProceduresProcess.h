// BGSVisitProceduresProcess -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSVisitProceduresProcess.cpp;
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

struct BGSVisitProceduresProcess;

struct BGSVisitProceduresProcess_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(BGSVisitProceduresProcess_vtbl) == 0x10, "BGSVisitProceduresProcess vtable");

struct BGSProcedureTyped;  // classhdr: method type
struct BGSVisitProceduresProcess : public IVisitProcedures {
    bool maintainSpeedThroughGoal;            // 08  src: FO4_PDB (confidence: medium) BGSVisitProceduresProcess::bMaintainSpeedThroughGoal
    unsigned char _pad_9[0x7];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSVisitProceduresProcess();        // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_1404963e0

    // flat union member was: const BGSVisitProceduresProcess_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSVisitProceduresProcess* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1406efc40
    SKD_METHOD long long Visit_1404963e0(BGSProcedureTyped* visitor /* src: GUESS (low) */, void* refData__p); // sub_1404963e0
};

static_assert(sizeof(BGSVisitProceduresProcess) == 0x10, "BGSVisitProceduresProcess layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
