// GASStringManager__StringNodePage -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASStringManager;

struct GASStringManager__StringNodePage {
    GASStringManager* pManager;               // 00
    GASStringManager__StringNodePage* pNext;  // 08
    unsigned char Nodes[0x7E0];                         // 10
};

static_assert(sizeof(GASStringManager__StringNodePage) == 0x7F0, "GASStringManager__StringNodePage layout");
static_assert(offsetof(GASStringManager__StringNodePage, pManager) == 0x00, "GASStringManager__StringNodePage layout");
static_assert(offsetof(GASStringManager__StringNodePage, pNext) == 0x08, "GASStringManager__StringNodePage layout");
static_assert(offsetof(GASStringManager__StringNodePage, Nodes) == 0x10, "GASStringManager__StringNodePage layout");
