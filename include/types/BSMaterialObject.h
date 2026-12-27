// BSMaterialObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMaterialObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiProperty;
struct BSMaterialObject;

struct BSMaterialObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMaterialObject* self, unsigned int flags);
    /* 001 */ void (*EnsureLoaded)(BSMaterialObject* self);
};
static_assert(sizeof(BSMaterialObject_vtbl) == 0x10, "BSMaterialObject vtable");

struct BSMaterialObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMaterialObject();                 // slot 000
    virtual void EnsureLoaded();                        // slot 001

    // flat union member was: const BSMaterialObject_vtbl* vtbl;            // classhdr: vtable access

    clib::BSMaterialObject__DIRECTIONAL_DATA directionalData; // 08  DIRECTIONAL_DATA
    clib::BSTArray<NiProperty*> properties;   // 40  BSTArray<NiPointer<NiProperty>>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMaterialObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140321da0
    SKD_METHOD void Destruct();                         // sub_141534110
};

static_assert(sizeof(BSMaterialObject) == 0x58, "BSMaterialObject layout");
static_assert(offsetof(BSMaterialObject, directionalData) == 0x08, "BSMaterialObject layout");
static_assert(offsetof(BSMaterialObject, properties) == 0x40, "BSMaterialObject layout");
