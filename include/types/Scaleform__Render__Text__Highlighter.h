// Scaleform__Render__Text__Highlighter -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__Highlighter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GFxTextHighlightDesc;  // classhdr: method type
struct BSScaleformMovieLoadRecord;  // classhdr: method type
struct Scaleform__Render__Text__Highlighter {
    SKD_METHOD void Add(GFxTextHighlightDesc* range /* src: GUESS (high) */); // sub_140e76030
    SKD_METHOD bool HasUnderlineHighlight();            // sub_140e77090
    SKD_METHOD void Remove(const GFxTextHighlightDesc* range /* src: GUESS (high) */); // sub_140e77720
    SKD_METHOD void UpdateGlyphIndices(void* other__p); // sub_140e77c00
    SKD_METHOD BSScaleformMovieLoadRecord* GetHighlighterPtr(int target /* src: GUESS (medium) */); // sub_140e76f30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    int64_t unk08;                           // 08
    unsigned char _pad_10[0x10];
    int64_t unk20;                           // 20
    int64_t unk28;                           // 28
    uint16_t unk30;                          // 30
};
static_assert(offsetof(Scaleform__Render__Text__Highlighter, unk30) == 0x30, "Scaleform__Render__Text__Highlighter layout");
