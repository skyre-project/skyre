// GFxSetBackgroundColor -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3cd98: 1 functions this vtable owns match the Scaleform functions of GFxSetBackgroundColor (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 8-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxSetBackgroundColor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxLoadProcess;
struct GFxSetBackgroundColor;

struct GFxSetBackgroundColor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxSetBackgroundColor* self, unsigned int flags);
};
static_assert(sizeof(GFxSetBackgroundColor_vtbl) == 0x8, "GFxSetBackgroundColor vtable");

struct GFxSetBackgroundColor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxSetBackgroundColor();            // slot 000

    // flat union member was: const GFxSetBackgroundColor_vtbl* vtbl;       // classhdr: vtable access

    int32_t Color;                            // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Read(GFxLoadProcess* process /* src: GUESS (medium) */); // sub_140d4f910
};

static_assert(sizeof(GFxSetBackgroundColor) == 0x10, "GFxSetBackgroundColor layout");
static_assert(offsetof(GFxSetBackgroundColor, Color) == 0x08, "GFxSetBackgroundColor layout");
