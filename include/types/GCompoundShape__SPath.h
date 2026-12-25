// GCompoundShape__SPath -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GCompoundShape;

struct GCompoundShape__SPath {
    GCompoundShape* Shape;                    // 00
    uint32_t NumVertices;                     // 08
    uint32_t StartVertex;                     // 0C
    int32_t LStyle;                           // 10
    int32_t RStyle;                           // 14
    int32_t LineStyle;                        // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GCompoundShape__SPath) == 0x20, "GCompoundShape__SPath layout");
static_assert(offsetof(GCompoundShape__SPath, Shape) == 0x00, "GCompoundShape__SPath layout");
static_assert(offsetof(GCompoundShape__SPath, NumVertices) == 0x08, "GCompoundShape__SPath layout");
static_assert(offsetof(GCompoundShape__SPath, StartVertex) == 0x0C, "GCompoundShape__SPath layout");
static_assert(offsetof(GCompoundShape__SPath, LStyle) == 0x10, "GCompoundShape__SPath layout");
static_assert(offsetof(GCompoundShape__SPath, RStyle) == 0x14, "GCompoundShape__SPath layout");
static_assert(offsetof(GCompoundShape__SPath, LineStyle) == 0x18, "GCompoundShape__SPath layout");
