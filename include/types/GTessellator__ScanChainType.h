// GTessellator__ScanChainType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GTessellator__MonoChainType;
struct GTessellator__MonotoneType;

struct GTessellator__ScanChainType {
    GTessellator__MonoChainType* chain;       // 00
    GTessellator__MonotoneType* monotone;     // 08
    uint32_t vertex;                          // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GTessellator__ScanChainType) == 0x18, "GTessellator__ScanChainType layout");
static_assert(offsetof(GTessellator__ScanChainType, chain) == 0x00, "GTessellator__ScanChainType layout");
static_assert(offsetof(GTessellator__ScanChainType, monotone) == 0x08, "GTessellator__ScanChainType layout");
static_assert(offsetof(GTessellator__ScanChainType, vertex) == 0x10, "GTessellator__ScanChainType layout");
