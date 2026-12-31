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
    prevGlyph = nullptr;
    lastFont = nullptr;
    lastCharCode = 0;
    lastGlyphIndex = 0;
    lastAdvance = 0;
    lastGlyphWidth = 0;
    lastColor = 0;
    composition = nullptr;
    compositionLength = 0;
    compositionCurrent = 0;
    docView = nullptr;
    paragraph = nullptr;
    lineWidth = 0;
    lineWidthWithoutTrailingSpaces = 0;
    lineLength = 0;
    maxFontAscent = 0;
    maxFontDescent = 0;
    maxFontLeading = 0;
    _ReadWriteBarrier();  // keeps the order of the stores
    compositionPosition = -1;
    characters.placeHolder.format = nullptr;
    characters.placeHolder.index = 0;
    characters.placeHolder.character = 0;
    characters.formatInfo = nullptr;
    characters.formatIterator.array = nullptr;
    characters.formatIterator.index = -1;
    _ReadWriteBarrier();
    characters.text = nullptr;
    characters.currentTextIndex = 0;
    currentCharacter.format = nullptr;
    currentCharacter.index = 0;
    currentCharacter.character = 0;
    indent = 0;
    leftMargin = 0;
    rightMargin = 0;
    glyphs.glyphs = nullptr;
    glyphs.formats = nullptr;
    glyphs.index = 0;
    glyphs.numGlyphs = 0;
    glyphs.formatIndex = 0;
    numOfSpaces = 0;
    numOfTrailingSpaces = 0;
    lastKerning = false;
    lineHasNewLine = false;
    numChars = 0;
    fontScaleFactor = 1.0f;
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
    maxFontAscent = Max(maxFontAscent, ascent * scale);
    maxFontDescent = Max(maxFontDescent, descent * scale);
    maxFontLeading = Max(maxFontLeading, font->Leading * scale);
    return (float*)font;
}
