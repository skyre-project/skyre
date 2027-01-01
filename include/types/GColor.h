// GColor -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GColor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GColor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char blue;                       // 00  src: GUESS (medium)
    unsigned char green;                      // 01  src: GUESS (low)
    unsigned char red;                        // 02  src: GUESS (medium)
    unsigned char _pad_3[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long GetHSV(unsigned int* hue /* src: GUESS (medium) */, unsigned int* saturation /* src: GUESS (medium) */, unsigned int* value /* src: GUESS (medium) */); // sub_140e75590
    SKD_METHOD long long SetHSV(int angle /* src: GUESS (medium) */, int weight /* src: GUESS (low) */, int scale /* src: GUESS (low) */); // sub_140e75b30
    SKD_METHOD void SetHSV_140e75c80(float h, float s, float v); // sub_140e75c80
};

static_assert(sizeof(GColor) == 0x4, "GColor layout");
