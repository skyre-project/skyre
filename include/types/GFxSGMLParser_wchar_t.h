// GFxSGMLParser_wchar_t -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 9 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxSGMLParser_wchar_t {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    void* cursor;                             // 10  // src: GUESS (confidence: medium) (current position in the text, compared with the end)
    void* unk18;                              // 18
    void* textEnd;                            // 20  // src: GUESS (confidence: medium) (end of the text, limit for the read position)
    int32_t currentChar;                      // 28  // src: GUESS (confidence: medium) (set to the character at the read position)
    char decodesReferences;                   // 2C  // src: GUESS (confidence: medium) (if set, an ampersand starts a character reference)
    unsigned char _pad_2D[0x3];
    void* charBuffer;                         // 30  // src: GUESS (confidence: medium) (growing buffer single characters are appended to)
    void* unk38;                              // 38
    uint64_t charCount;                       // 40  // src: GUESS (confidence: medium) (append index of the character buffer)
};

static_assert(sizeof(GFxSGMLParser_wchar_t) == 0x48, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, unk00) == 0x00, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, unk08) == 0x08, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, cursor) == 0x10, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, unk18) == 0x18, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, textEnd) == 0x20, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, currentChar) == 0x28, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, decodesReferences) == 0x2C, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, charBuffer) == 0x30, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, unk38) == 0x38, "GFxSGMLParser_wchar_t layout");
static_assert(offsetof(GFxSGMLParser_wchar_t, charCount) == 0x40, "GFxSGMLParser_wchar_t layout");
