// GFxStaticTextSnapshotData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxStaticTextSnapshotData/GFxStaticTextSnapshotData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxStaticTextSnapshotData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int64_t StaticTextCharRefs;               // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int64_t StaticTextCharRefs_Size;          // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t StaticTextCharRefs_Policy_Capacity;// 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint64_t SnapshotString;                  // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint32_t SelectColor;                     // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Add(void* character__p);            // sub_140e08350
};

static_assert(sizeof(GFxStaticTextSnapshotData) == 0x28, "GFxStaticTextSnapshotData layout");
static_assert(offsetof(GFxStaticTextSnapshotData, StaticTextCharRefs) == 0x00, "GFxStaticTextSnapshotData layout");
static_assert(offsetof(GFxStaticTextSnapshotData, StaticTextCharRefs_Size) == 0x08, "GFxStaticTextSnapshotData layout");
static_assert(offsetof(GFxStaticTextSnapshotData, SnapshotString) == 0x18, "GFxStaticTextSnapshotData layout");
static_assert(offsetof(GFxStaticTextSnapshotData, SelectColor) == 0x20, "GFxStaticTextSnapshotData layout");
static_assert(offsetof(GFxStaticTextSnapshotData, StaticTextCharRefs_Policy_Capacity) == 0x10, "GFxStaticTextSnapshotData layout");
