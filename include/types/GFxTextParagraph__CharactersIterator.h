// GFxTextParagraph__CharactersIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextParagraph__TextBuffer;

struct GFxTextParagraph__CharactersIterator {
    uint64_t PlaceHolder;                     // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t PlaceHolder_Index;               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint16_t PlaceHolder_Character;           // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_12[0xE];
    uint64_t FormatIterator;                  // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t unk28;                           // 28
    GFxTextParagraph__TextBuffer* pText;      // 30  // src: SCALEFORM_SDK (type)
    uint64_t CurTextIndex;                    // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
};

static_assert(sizeof(GFxTextParagraph__CharactersIterator) == 0x40, "GFxTextParagraph__CharactersIterator layout");
static_assert(offsetof(GFxTextParagraph__CharactersIterator, PlaceHolder) == 0x00, "GFxTextParagraph__CharactersIterator layout");
static_assert(offsetof(GFxTextParagraph__CharactersIterator, PlaceHolder_Index) == 0x08, "GFxTextParagraph__CharactersIterator layout");
static_assert(offsetof(GFxTextParagraph__CharactersIterator, PlaceHolder_Character) == 0x10, "GFxTextParagraph__CharactersIterator layout");
static_assert(offsetof(GFxTextParagraph__CharactersIterator, FormatIterator) == 0x20, "GFxTextParagraph__CharactersIterator layout");
static_assert(offsetof(GFxTextParagraph__CharactersIterator, unk28) == 0x28, "GFxTextParagraph__CharactersIterator layout");
static_assert(offsetof(GFxTextParagraph__CharactersIterator, pText) == 0x30, "GFxTextParagraph__CharactersIterator layout");
static_assert(offsetof(GFxTextParagraph__CharactersIterator, CurTextIndex) == 0x38, "GFxTextParagraph__CharactersIterator layout");
