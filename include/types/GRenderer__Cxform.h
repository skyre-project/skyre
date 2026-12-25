// GRenderer__Cxform -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/GRenderer__Cxform.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GRenderer__Cxform {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char M_[0x20];                            // 00

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Concatenate(float* params /* src: GUESS (low) */); // sub_140d6e3e0
};

static_assert(sizeof(GRenderer__Cxform) == 0x20, "GRenderer__Cxform layout");
static_assert(offsetof(GRenderer__Cxform, M_) == 0x00, "GRenderer__Cxform layout");
