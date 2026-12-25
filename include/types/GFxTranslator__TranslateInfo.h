// GFxTranslator__TranslateInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxWStringBuffer;

struct GFxTranslator__TranslateInfo {
    unsigned char _pad_0[0x8];
    GFxWStringBuffer* pResult;                // 08  // src: SCALEFORM_SDK (type)  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    char Flags;                               // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(GFxTranslator__TranslateInfo) == 0x20, "GFxTranslator__TranslateInfo layout");
static_assert(offsetof(GFxTranslator__TranslateInfo, pResult) == 0x08, "GFxTranslator__TranslateInfo layout");
static_assert(offsetof(GFxTranslator__TranslateInfo, Flags) == 0x18, "GFxTranslator__TranslateInfo layout");
