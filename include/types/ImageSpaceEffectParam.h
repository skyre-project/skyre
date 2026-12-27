// ImageSpaceEffectParam -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceEffectParam.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ImageSpaceEffectParam;

struct ImageSpaceEffectParam_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceEffectParam* self, unsigned int flags);
};
static_assert(sizeof(ImageSpaceEffectParam_vtbl) == 0x8, "ImageSpaceEffectParam vtable");

struct ImageSpaceEffectParam {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceEffectParam();            // slot 000

    // flat union member was: const ImageSpaceEffectParam_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceEffectParam* DeletingDtor(unsigned int flags);       // sub_14152b560
};

static_assert(sizeof(ImageSpaceEffectParam) == 0x8, "ImageSpaceEffectParam layout");
