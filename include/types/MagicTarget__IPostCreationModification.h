// MagicTarget::IPostCreationModification -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicTarget/MagicTarget__IPostCreationModification.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActiveEffect;
struct MagicTarget__IPostCreationModification;

struct MagicTarget__IPostCreationModification_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicTarget__IPostCreationModification* self, unsigned int flags);
    /* 001 */ void (*ModifyActiveEffect)(MagicTarget__IPostCreationModification* self, ActiveEffect* effect);
};
static_assert(sizeof(MagicTarget__IPostCreationModification_vtbl) == 0x10, "MagicTarget__IPostCreationModification vtable");

struct MagicTarget__IPostCreationModification {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicTarget__IPostCreationModification(); // slot 000
    virtual void ModifyActiveEffect(ActiveEffect* effect); // slot 001

    // flat union member was: const MagicTarget__IPostCreationModification_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MagicTarget__IPostCreationModification* Destruct_1405c46a0(unsigned int flags /* src: GUESS (low) */); // sub_1405c46a0
};

static_assert(sizeof(MagicTarget__IPostCreationModification) == 0x8, "MagicTarget__IPostCreationModification layout");
