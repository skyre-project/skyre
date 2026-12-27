// BSIDirectAtModifierSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIDirectAtModifierSingleton.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSIDirectAtModifierSingleton;

struct hkbContext;  // classhdr: method type
struct BSIDirectAtModifierSingleton_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetTargetInfoImpl;  // src: LE_MAP
};
static_assert(sizeof(BSIDirectAtModifierSingleton_vtbl) == 0x10, "BSIDirectAtModifierSingleton vtable");

struct BSIDirectAtModifierSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIDirectAtModifierSingleton();     // slot 000
    virtual void GetTargetInfoImpl(hkbContext* a2, void* a3, void* a4, uint32_t a5); // slot 001  signature: slot_sigs.csv (LE_MAP: BSDirectAtModifierInterface::GetTargetInfoImpl)

    // flat union member was: const BSIDirectAtModifierSingleton_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIDirectAtModifierSingleton* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140bb1ba0
};

static_assert(sizeof(BSIDirectAtModifierSingleton) == 0x8, "BSIDirectAtModifierSingleton layout");
