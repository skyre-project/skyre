// Scaleform__Render__Text__GFxLineCursor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__GFxLineCursor.h
#include "types/Scaleform__Render__Text__GFxLineCursor.h"
#include <stdint.h>
#include <intrin.h>
#include "types/GFxFont.h"
#include "types/Struct_140e50360.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
__forceinline float Max(float a, float b) { return a > b ? a : b; }
}

// sub_140e472c0  name: Scaleform::Render::Text::GFxLineCursor::GFxLineCursor  // src: FO4_PDB (??0GFxLineCursor@Text@Render@Scaleform@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.3 above the next one)
// sub_140e472c0: nothing is laid out yet, and there is no composition string
void* Scaleform__Render__Text__GFxLineCursor::GFxLineCursor_140e472c0() {
    SKD_FN(140e472c0);
    lastGlyph = nullptr;
    font = nullptr;
    lastCharacter = 0;
    lastGlyphIndex = 0;
    lastAdvance = 0;
    lastAdvanceInt = 0;
    color = 0;
    composition = nullptr;
    unk38 = 0;
    compositionIndex = 0;
    unk48 = nullptr;
    source = nullptr;
    lineWidth = 0;
    lineWidthWithoutSpaces = 0;
    lineLength = 0;
    imageAscent = 0;
    imageDescent = 0;
    unk6C = 0;
    _ReadWriteBarrier();  // keeps the order of the stores
    compositionPlace = -1;
    character.format = nullptr;
    character.index = 0;
    character.character = 0;
    unk88[0] = nullptr;
    unk88[1] = nullptr;
    unk98 = -1;
    _ReadWriteBarrier();
    paragraph = nullptr;
    textIndex = 0;
    unkB0.format = nullptr;
    unkB0.index = 0;
    unkB0.character = 0;
    indent = 0;
    leftMargin = 0;
    rightMargin = 0;
    inserter.glyphs = nullptr;
    inserter.formats = nullptr;
    inserter.index = 0;
    inserter.numGlyphs = 0;
    inserter.formatIndex = 0;
    numSpaces = 0;
    numTrailingSpaces = 0;
    usesKerning = false;
    hasNewline = false;
    numCharsInLine = 0;
    unk100 = 1.0f;
    return this;
}

// sub_140e50360  name: Scaleform::Render::Text::GFxLineCursor::TrackFontParams  // src: FO4_PDB (?TrackFontParams@GFxLineCursor@Text@Render@Scaleform@@QEAAXPEAVFont@34@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 5.9 above the next one)
// sub_140e50360: the line must have room for the ascent, descent and leading of the font at this scale; a font without them gets
// the usual ones
float* Scaleform__Render__Text__GFxLineCursor::TrackFontParams(Struct_140e50360* owner /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140e50360);
    GFxFont* font = (GFxFont*)owner->font;
    float ascent = font->Ascent;
    float descent = font->Descent;
    if (ascent == 0.0f)
        ascent = 960.0f;
    if (descent == 0.0f)
        descent = 64.0f;
    imageAscent = Max(imageAscent, ascent * scale);
    imageDescent = Max(imageDescent, descent * scale);
    *(float*)&unk6C = Max(*(float*)&unk6C, font->Leading * scale);
    return (float*)font;
}
