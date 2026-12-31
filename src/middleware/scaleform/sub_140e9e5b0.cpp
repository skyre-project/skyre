// name: GFxGlyphRasterCache::CalcGlyphParam  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.875; declared void GFxGlyphRasterCache::CalcGlyphParam(float,unsigned int,float,float,GFxGlyphParam const &,GFxGlyphParam *,unsigned short *,unsigned short *)const)
// Chooses how a glyph with a blur is drawn into the cache of glyph textures. If it would be too large for its place, the glyph and its blur
// are made smaller, and `glyphScale' (256 = 1) says by how much.
#include "types/GFxGlyphRasterCache.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
enum GlyphFlags : unsigned char { kOptRead = 0x01,
                                  kAutoFit = 0x02,
                                  kFineBlur = 0x80 };  // GFxGlyphParam::FlagsType
constexpr float kBlurStep = 1.0f / 16;  // sizes of the blur are stored in 16ths
constexpr float kMaxBlur = 15.75f;
}  // namespace

static __forceinline unsigned char ToBlurSteps(float blur) { return (unsigned char)(int)(blur * 16.0f + 0.5f); }

extern "C" void sub_140e9e5b0(const GFxGlyphRasterCache* self, float originalFontSize, unsigned snappedFontSize, float heightRatio,
                              float glyphHeight, const GFxGlyphParam* text, GFxGlyphParam* glyph, unsigned short* subpixelSize,
                              unsigned short* glyphScale) {
    glyph->FontSize = snappedFontSize;
    glyph->Flags = text->Flags;
    glyph->BlurStrength = text->BlurStrength;
    *subpixelSize = snappedFontSize << 4;
    *glyphScale = 0x100;

    const float fontSize = (float)snappedFontSize;
    const float enlargement = 1.0f > fontSize / originalFontSize ? 1.0f : fontSize / originalFontSize;
    float blurX = text->BlurX * kBlurStep * heightRatio * enlargement;
    float blurY = text->BlurY * kBlurStep * heightRatio * enlargement;
    const float height = fontSize * (1.0f / 1024) * glyphHeight + (blurY + blurY);
    const float maxHeight = (float)(self->MaxSlotHeight - 2 * self->SlotPadding - 2);
    if (height > maxHeight) {
        const float scale = maxHeight / height;
        blurX *= scale;
        blurY *= scale;
        *subpixelSize = (unsigned short)(int)(*subpixelSize * scale);
        *glyphScale = (unsigned short)(int)(scale * 256.0f + 0.5f);
        glyph->Flags &= ~kAutoFit;
    }

    blurX = kMaxBlur < blurX ? kMaxBlur : blurX;
    blurY = kMaxBlur < blurY ? kMaxBlur : blurY;
    glyph->BlurX = ToBlurSteps(blurX);
    glyph->BlurY = ToBlurSteps(blurY);
    if (text->Flags & (kFineBlur | kOptRead))
        return;

    // A coarse blur has a whole number of pixels: the glyph is made smaller instead.
    unsigned wholeBlur = glyph->BlurY * kBlurStep + 0.5f;
    if (wholeBlur == 0 && glyph->BlurY != 0)
        wholeBlur = 1;
    if (blurY > (float)wholeBlur) {
        *subpixelSize = (unsigned short)(int)((float)(wholeBlur * *subpixelSize) / blurY);
        *glyphScale = (unsigned short)(int)((float)(wholeBlur * *glyphScale) / blurY);
    }
}
