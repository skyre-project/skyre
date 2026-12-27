// BSIRagdollContactListenerModifierSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIRagdollContactListenerModifierSingleton.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIRagdollContactListenerModifierSingleton;

struct hkbContext;  // classhdr: method type
struct BSRagdollContactListenerModifier;  // classhdr: method type
struct BSIRagdollContactListenerModifierSingleton_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ModifyListenerAttachmentImpl;  // src: FO4_PDB
};
static_assert(sizeof(BSIRagdollContactListenerModifierSingleton_vtbl) == 0x10, "BSIRagdollContactListenerModifierSingleton vtable");

struct BSIRagdollContactListenerModifierSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIRagdollContactListenerModifierSingleton(); // slot 000
    virtual void ModifyListenerAttachmentImpl(hkbContext* a2, BSRagdollContactListenerModifier* a3, bool a4); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BSIRagdollContactListenerModifierSingleton_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIRagdollContactListenerModifierSingleton* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140bb1cc0
};

static_assert(sizeof(BSIRagdollContactListenerModifierSingleton) == 0x8, "BSIRagdollContactListenerModifierSingleton layout");
