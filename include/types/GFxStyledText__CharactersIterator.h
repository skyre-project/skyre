// GFxStyledText__CharactersIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxStyledText;

struct GFxStyledText__CharactersIterator {
    unsigned char Paragraphs[0x10];                    // 00
    unsigned char Characters[0x40];                    // 10
    GFxStyledText* pText;                     // 50
    unsigned char FirstCharInParagraphIndex[0x8];     // 58
    unsigned char CharInfoPlaceHolder[0x20];           // 60
};

static_assert(sizeof(GFxStyledText__CharactersIterator) == 0x80, "GFxStyledText__CharactersIterator layout");
static_assert(offsetof(GFxStyledText__CharactersIterator, Paragraphs) == 0x00, "GFxStyledText__CharactersIterator layout");
static_assert(offsetof(GFxStyledText__CharactersIterator, Characters) == 0x10, "GFxStyledText__CharactersIterator layout");
static_assert(offsetof(GFxStyledText__CharactersIterator, pText) == 0x50, "GFxStyledText__CharactersIterator layout");
static_assert(offsetof(GFxStyledText__CharactersIterator, FirstCharInParagraphIndex) == 0x58, "GFxStyledText__CharactersIterator layout");
static_assert(offsetof(GFxStyledText__CharactersIterator, CharInfoPlaceHolder) == 0x60, "GFxStyledText__CharactersIterator layout");
