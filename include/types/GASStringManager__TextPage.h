// GASStringManager__TextPage -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASStringManager__TextPage {
    unsigned char Entries[0x7E0];                       // 00
    GASStringManager__TextPage* pNext;        // 7E0
    void* pMem;                               // 7E8
};

static_assert(sizeof(GASStringManager__TextPage) == 0x7F0, "GASStringManager__TextPage layout");
static_assert(offsetof(GASStringManager__TextPage, Entries) == 0x00, "GASStringManager__TextPage layout");
static_assert(offsetof(GASStringManager__TextPage, pNext) == 0x7E0, "GASStringManager__TextPage layout");
static_assert(offsetof(GASStringManager__TextPage, pMem) == 0x7E8, "GASStringManager__TextPage layout");
