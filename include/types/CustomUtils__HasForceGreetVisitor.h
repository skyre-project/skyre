// CustomUtils::HasForceGreetVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CustomUtils__HasForceGreetVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: IProcedureTreeVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IProcedureTreeVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IProcedureTreeVisitor.h"

struct CustomUtils__HasForceGreetVisitor;

struct BGSProcedureTravel;  // classhdr: method type
struct CustomUtils__HasForceGreetVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* VisitProcedure;  // src: LE_MAP
    /* 002 */ void* IsDone;  // src: FO4_PDB
};
static_assert(sizeof(CustomUtils__HasForceGreetVisitor_vtbl) == 0x18, "CustomUtils__HasForceGreetVisitor vtable");

struct CustomUtils__HasForceGreetVisitor : public IProcedureTreeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CustomUtils__HasForceGreetVisitor(); // slot 000
    virtual void VisitProcedure() override;             // slot 001  retail: sub_14049ff80
    virtual bool IsDone() override;                     // slot 002  retail: sub_14049ff60

    // flat union member was: const CustomUtils__HasForceGreetVisitor_vtbl* vtbl; // classhdr: vtable access

    uint8_t hasForceGreet;                    // 08  std::uint8_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char Visit(BGSProcedureTravel* obj); // sub_14049ff80
    SKD_METHOD unsigned int IsDone_14049ff60();         // sub_14049ff60
};

static_assert(sizeof(CustomUtils__HasForceGreetVisitor) == 0x10, "CustomUtils__HasForceGreetVisitor layout");
static_assert(offsetof(CustomUtils__HasForceGreetVisitor, hasForceGreet) == 0x08, "CustomUtils__HasForceGreetVisitor layout");
