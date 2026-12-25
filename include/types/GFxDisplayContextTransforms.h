// GFxDisplayContextTransforms -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMatrix2D;
struct GMatrix3D;
struct GRenderer__Cxform;

struct GFxDisplayContextTransforms {
    GRenderer__Cxform* pParentCxform;         // 00  // src: SCALEFORM_SDK (type)
    GMatrix2D* pParentMatrix;                 // 08  // src: SCALEFORM_SDK (type)
    GMatrix3D* pParentMatrix3D;               // 10  // src: SCALEFORM_SDK (type)
    GMatrix3D* pPerspectiveMatrix3D;          // 18  // src: SCALEFORM_SDK (type)
    GMatrix3D* pViewMatrix3D;                 // 20  // src: SCALEFORM_SDK (type)
    uint8_t Is3D;                             // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(GFxDisplayContextTransforms) == 0x30, "GFxDisplayContextTransforms layout");
static_assert(offsetof(GFxDisplayContextTransforms, pParentCxform) == 0x00, "GFxDisplayContextTransforms layout");
static_assert(offsetof(GFxDisplayContextTransforms, pParentMatrix) == 0x08, "GFxDisplayContextTransforms layout");
static_assert(offsetof(GFxDisplayContextTransforms, pParentMatrix3D) == 0x10, "GFxDisplayContextTransforms layout");
static_assert(offsetof(GFxDisplayContextTransforms, pPerspectiveMatrix3D) == 0x18, "GFxDisplayContextTransforms layout");
static_assert(offsetof(GFxDisplayContextTransforms, pViewMatrix3D) == 0x20, "GFxDisplayContextTransforms layout");
static_assert(offsetof(GFxDisplayContextTransforms, Is3D) == 0x28, "GFxDisplayContextTransforms layout");
