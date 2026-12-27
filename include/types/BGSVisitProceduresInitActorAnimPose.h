// BGSVisitProceduresInitActorAnimPose -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSVisitProceduresInitActorAnimPose.cpp;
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

struct BGSVisitProceduresInitActorAnimPose;

struct BGSVisitProceduresInitActorAnimPose_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(BGSVisitProceduresInitActorAnimPose_vtbl) == 0x10, "BGSVisitProceduresInitActorAnimPose vtable");

struct BGSVisitProceduresInitActorAnimPose : public IVisitProcedures {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSVisitProceduresInitActorAnimPose(); // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_140496560

    // flat union member was: const BGSVisitProceduresInitActorAnimPose_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSVisitProceduresInitActorAnimPose* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1406efc10
};

static_assert(sizeof(BGSVisitProceduresInitActorAnimPose) == 0x8, "BGSVisitProceduresInitActorAnimPose layout");
