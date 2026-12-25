// GFxPlaceObject2 -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxPlaceObject2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxPlaceObject2;

struct Struct_140d5b7b0;  // classhdr: method type
struct GFxPlaceObject2_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxPlaceObject2* self, unsigned int flags);
};
static_assert(sizeof(GFxPlaceObject2_vtbl) == 0x8, "GFxPlaceObject2 vtable");

struct GFxPlaceObject2 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxPlaceObject2();                  // slot 000

    // flat union member was: const GFxPlaceObject2_vtbl* vtbl;             // classhdr: vtable access

    unsigned char pData[0x1];                         // 08
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned short ReadVariableOffsetU16();  // sub_140d48340
    SKD_METHOD int TESObject_GetBitPairState();         // sub_140d489a0
    SKD_METHOD long long AddToTimelineSnapshot(Struct_140d5b7b0* table /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_140d5ca20
};

static_assert(sizeof(GFxPlaceObject2) == 0x10, "GFxPlaceObject2 layout");
static_assert(offsetof(GFxPlaceObject2, pData) == 0x08, "GFxPlaceObject2 layout");
