// bhkCharacterCollisionHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterCollisionHandler.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkCharacterCollisionHandler;

struct bhkCharacterController;  // classhdr: method type
struct bhkCharacterCollisionHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* HandleCharacterCollision;  // src: FO4_PDB
};
static_assert(sizeof(bhkCharacterCollisionHandler_vtbl) == 0x10, "bhkCharacterCollisionHandler vtable");

struct bhkCharacterCollisionHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterCollisionHandler();     // slot 000
    virtual void HandleCharacterCollision(bhkCharacterController* a2, bhkCharacterController* a3); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const bhkCharacterCollisionHandler_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharacterCollisionHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140793480
};

static_assert(sizeof(bhkCharacterCollisionHandler) == 0x8, "bhkCharacterCollisionHandler layout");
