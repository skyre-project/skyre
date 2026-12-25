// GCompoundShape -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 7 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GCompoundShape.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GCompoundShape__SPath;

struct GCompoundShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x8];
    uint64_t Vertices;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t Vertices_NumPages;               // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    void* Vertices_Pages;                     // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint32_t Paths;                           // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    uint64_t Paths_NumPages;                  // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x8];
    void* Paths_Pages;                        // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    GCompoundShape__SPath* CurrPath;          // 48  // src: SCALEFORM_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ClosePath();                        // sub_140e62c80
    int32_t MinStyle;                         // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    int32_t MaxStyle;                         // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
};

static_assert(sizeof(GCompoundShape) == 0x58, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, Vertices) == 0x08, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, Vertices_NumPages) == 0x10, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, Vertices_Pages) == 0x20, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, Paths) == 0x28, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, Paths_Pages) == 0x40, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, CurrPath) == 0x48, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, Paths_NumPages) == 0x30, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, MinStyle) == 0x50, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, MaxStyle) == 0x54, "GCompoundShape layout");
