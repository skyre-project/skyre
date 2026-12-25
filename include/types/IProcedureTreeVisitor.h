// IProcedureTreeVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IProcedureTreeVisitor;

struct IProcedureTreeVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* VisitProcedure;  // src: LE_MAP
    /* 002 */ void* IsDone;  // src: FO4_PDB
};
static_assert(sizeof(IProcedureTreeVisitor_vtbl) == 0x18, "IProcedureTreeVisitor vtable");

struct IProcedureTreeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IProcedureTreeVisitor();            // slot 000
    virtual void VisitProcedure();                      // slot 001  signature unknown
    virtual bool IsDone();                              // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IProcedureTreeVisitor_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(IProcedureTreeVisitor) == 0x8, "IProcedureTreeVisitor layout");
