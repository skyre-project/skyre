// GFxCharacterHandle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter;

struct GFxCharacterHandle {
    int32_t RefCount;                         // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    GFxASCharacter* pCharacter;               // 08  // src: SCALEFORM_SDK (type)
    void* Name;                               // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* NamePath;                           // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* OriginalName;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
};

static_assert(sizeof(GFxCharacterHandle) == 0x28, "GFxCharacterHandle layout");
static_assert(offsetof(GFxCharacterHandle, RefCount) == 0x00, "GFxCharacterHandle layout");
static_assert(offsetof(GFxCharacterHandle, pCharacter) == 0x08, "GFxCharacterHandle layout");
static_assert(offsetof(GFxCharacterHandle, Name) == 0x10, "GFxCharacterHandle layout");
static_assert(offsetof(GFxCharacterHandle, NamePath) == 0x18, "GFxCharacterHandle layout");
static_assert(offsetof(GFxCharacterHandle, OriginalName) == 0x20, "GFxCharacterHandle layout");
