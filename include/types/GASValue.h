// GASValue -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 36 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GASValue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GASValue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint8_t T;                                // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    unsigned char _pad_1[0x7];
    void* payload;                            // 08  // src: GUESS (confidence: medium) (holds number, string, object or function depending on the type tag)
    void* localFrame;                         // 10  // src: GUESS (confidence: medium) (local frame of a function reference, passed when it is set)
    uint8_t weakFlags;                        // 18  // src: GUESS (confidence: medium) (bits that say function or frame hold no counted reference)
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char DropRefs_IfNeeded();                // sub_140d0cf40
};

static_assert(sizeof(GASValue) == 0x20, "GASValue layout");
static_assert(offsetof(GASValue, T) == 0x00, "GASValue layout");
static_assert(offsetof(GASValue, payload) == 0x08, "GASValue layout");
static_assert(offsetof(GASValue, localFrame) == 0x10, "GASValue layout");
static_assert(offsetof(GASValue, weakFlags) == 0x18, "GASValue layout");
