// NiBoneMatrixSetterI -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiBoneMatrixSetterI.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiBoneMatrixSetterI;

struct NiBoneMatrixSetterI_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBoneMatrixSetterI* self, unsigned int flags);
    /* 001 */ void* SetupBoneMatrices;  // src: LE_MAP
};
static_assert(sizeof(NiBoneMatrixSetterI_vtbl) == 0x10, "NiBoneMatrixSetterI vtable");

struct NiBoneMatrixSetterI {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoneMatrixSetterI();              // slot 000
    virtual void SetupBoneMatrices();                   // slot 001  signature unknown

    // flat union member was: const NiBoneMatrixSetterI_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBoneMatrixSetterI* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415797a0
};

static_assert(sizeof(NiBoneMatrixSetterI) == 0x8, "NiBoneMatrixSetterI layout");
