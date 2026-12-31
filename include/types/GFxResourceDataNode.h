// GFxResourceDataNode -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxResourceDataNode {
    void* Data_pInterface;                    // 00  // src: SCALEFORM_SDK (counts the references of the data)
    void* Data_hData;                         // 08  // src: SCALEFORM_SDK
    uint32_t BindIndex;                       // 10
    unsigned char _pad_14[0x4];
    GFxResourceDataNode* pNext;               // 18
};

static_assert(sizeof(GFxResourceDataNode) == 0x20, "GFxResourceDataNode layout");
static_assert(offsetof(GFxResourceDataNode, Data_pInterface) == 0x00, "GFxResourceDataNode layout");
static_assert(offsetof(GFxResourceDataNode, BindIndex) == 0x10, "GFxResourceDataNode layout");
static_assert(offsetof(GFxResourceDataNode, pNext) == 0x18, "GFxResourceDataNode layout");
