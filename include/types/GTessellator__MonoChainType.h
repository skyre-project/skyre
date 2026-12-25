// GTessellator__MonoChainType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GTessellator__EdgeType;

struct GTessellator__MonoChainType {
    GTessellator__EdgeType* edge;             // 00
    float ySort;                              // 08
    float xb;                                 // 0C
    float xt;                                 // 10
    int32_t dir;                              // 14
    uint32_t leftStyle;                       // 18
    uint32_t rightStyle;                      // 1C
    uint32_t leftBelow;                       // 20
    uint32_t leftAbove;                       // 24
    uint32_t rightBelow;                      // 28
    uint32_t rightAbove;                      // 2C
    uint32_t flags;                           // 30
    uint32_t posIntr;                         // 34
    uint32_t posScan;                         // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(GTessellator__MonoChainType) == 0x40, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, edge) == 0x00, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, ySort) == 0x08, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, xb) == 0x0C, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, xt) == 0x10, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, dir) == 0x14, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, leftStyle) == 0x18, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, rightStyle) == 0x1C, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, leftBelow) == 0x20, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, leftAbove) == 0x24, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, rightBelow) == 0x28, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, rightAbove) == 0x2C, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, flags) == 0x30, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, posIntr) == 0x34, "GTessellator__MonoChainType layout");
static_assert(offsetof(GTessellator__MonoChainType, posScan) == 0x38, "GTessellator__MonoChainType layout");
