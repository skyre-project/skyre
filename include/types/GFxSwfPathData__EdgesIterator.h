// GFxSwfPathData__EdgesIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxSwfPathData__EdgesIterator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxSwfPathData__PathsIterator;

struct GFxSwfPathData__EdgesIterator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    GFxSwfPathData__PathsIterator* pPathIter; // 00
    uint32_t EdgeIndex;                       // 08
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD uint32_t CalcEdgesCount();               // sub_140e26980
};

static_assert(sizeof(GFxSwfPathData__EdgesIterator) == 0x10, "GFxSwfPathData__EdgesIterator layout");
static_assert(offsetof(GFxSwfPathData__EdgesIterator, pPathIter) == 0x00, "GFxSwfPathData__EdgesIterator layout");
static_assert(offsetof(GFxSwfPathData__EdgesIterator, EdgeIndex) == 0x08, "GFxSwfPathData__EdgesIterator layout");
