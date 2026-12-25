// GFxCharacter__TopMostParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter;
struct GFxMovieRoot;

struct GFxCharacter__TopMostParams {
    GFxMovieRoot* pRoot;                      // 00  // src: SCALEFORM_SDK (type)
    GFxASCharacter* IgnoreMC;                 // 08  // src: SCALEFORM_SDK (type)
    uint32_t ControllerIdx;                   // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint8_t TestAll;                          // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    unsigned char _pad_15[0x3];
};

static_assert(sizeof(GFxCharacter__TopMostParams) == 0x18, "GFxCharacter__TopMostParams layout");
static_assert(offsetof(GFxCharacter__TopMostParams, pRoot) == 0x00, "GFxCharacter__TopMostParams layout");
static_assert(offsetof(GFxCharacter__TopMostParams, IgnoreMC) == 0x08, "GFxCharacter__TopMostParams layout");
static_assert(offsetof(GFxCharacter__TopMostParams, ControllerIdx) == 0x10, "GFxCharacter__TopMostParams layout");
static_assert(offsetof(GFxCharacter__TopMostParams, TestAll) == 0x14, "GFxCharacter__TopMostParams layout");
