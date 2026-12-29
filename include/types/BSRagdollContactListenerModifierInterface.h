// BSRagdollContactListenerModifierInterface -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSRagdollContactListenerModifierInterface.cpp;
// keep it in step with the class file.
// REAL BASES: BSIRagdollContactListenerModifierSingleton at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIRagdollContactListenerModifierSingleton=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIRagdollContactListenerModifierSingleton.h"

struct BSRagdollContactListenerModifierInterface;

struct BSRagdollContactListenerModifierInterface_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ModifyListenerAttachmentImpl;  // src: FO4_PDB
};
static_assert(sizeof(BSRagdollContactListenerModifierInterface_vtbl) == 0x10, "BSRagdollContactListenerModifierInterface vtable");

struct BSRagdollContactListenerModifier;  // classhdr: method type
struct BSRagdollContactListenerModifierInterface : public BSIRagdollContactListenerModifierSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSRagdollContactListenerModifierInterface(); // slot 000
    virtual void ModifyListenerAttachmentImpl(hkbContext* a2, BSRagdollContactListenerModifier* a3, bool a4) override; // slot 001  retail: sub_1407dcc30

    // flat union member was: const BSRagdollContactListenerModifierInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSRagdollContactListenerModifierInterface* Construct();     // sub_1407dc930
    SKD_METHOD BSRagdollContactListenerModifierInterface* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407dcf90
    SKD_METHOD void ProcessQueue();                     // sub_1407dc990
    SKD_METHOD void ModifyListenerAttachmentImpl_1407dcc30(char* attachment /* src: GUESS (medium) */, BSRagdollContactListenerModifier* modifier /* src: GUESS (medium) */, bool isAttaching /* src: GUESS (medium) */); // sub_1407dcc30
};

static_assert(sizeof(BSRagdollContactListenerModifierInterface) == 0x8, "BSRagdollContactListenerModifierInterface layout");
