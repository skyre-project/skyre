// GFxMouseState -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxMouseState {
    void* TopmostEntity;                      // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* PrevTopmostEntity;                  // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    void* ActiveEntity;                       // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x14];
    uint8_t buttonBits;                       // 2C  // src: GUESS (confidence: low) (bits holding the current and the previous state)
    unsigned char _pad_2D[0x3];
};

static_assert(sizeof(GFxMouseState) == 0x30, "GFxMouseState layout");
static_assert(offsetof(GFxMouseState, TopmostEntity) == 0x00, "GFxMouseState layout");
static_assert(offsetof(GFxMouseState, PrevTopmostEntity) == 0x08, "GFxMouseState layout");
static_assert(offsetof(GFxMouseState, ActiveEntity) == 0x10, "GFxMouseState layout");
static_assert(offsetof(GFxMouseState, buttonBits) == 0x2C, "GFxMouseState layout");
