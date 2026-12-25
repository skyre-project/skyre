// GFxLoadQueueEntry -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 8 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCharacterHandle;

struct GFxLoadQueueEntry {
    unsigned char _pad_0[0x8];
    uint32_t Type;                            // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint64_t URL;                             // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t Level;                           // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    GFxCharacterHandle* pCharacter;           // 20  // src: SCALEFORM_SDK (type)
    bool QueitOpen;                           // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
    void* MovieClipLoaderHolder_T;            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x18];
    uint8_t LoadVarsHolder_T;                 // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_51[0x1F];
    int32_t EntryTime;                        // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    char XMLHolder;                           // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_79[0x1F];
    void* XMLHolder_Loader;                   // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    char CSSHolder;                           // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    unsigned char _pad_A1[0x1F];
    void* CSSHolder_Loader;                   // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
};

static_assert(sizeof(GFxLoadQueueEntry) == 0xC8, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, Type) == 0x08, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, URL) == 0x10, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, Level) == 0x18, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, pCharacter) == 0x20, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, QueitOpen) == 0x28, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, MovieClipLoaderHolder_T) == 0x30, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, LoadVarsHolder_T) == 0x50, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, EntryTime) == 0x70, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, XMLHolder) == 0x78, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, XMLHolder_Loader) == 0x98, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, CSSHolder) == 0xA0, "GFxLoadQueueEntry layout");
static_assert(offsetof(GFxLoadQueueEntry, CSSHolder_Loader) == 0xC0, "GFxLoadQueueEntry layout");
