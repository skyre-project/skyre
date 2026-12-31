// name: GFxFontResource::calcLowerUpperTop  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.588; declared void GFxFontResource::calcLowerUpperTop(GFxLog *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1f620 -- Scaleform font auto-hinter probe: for the font at a1+0x18 (vtable +0x18 = glyph index of a char,
// +0x60 = glyph bounds into a 16-byte buffer) take the height (-bounds[1], truncated) of the first usable glyph of
// "HEFTUVWXZ" (stored at +0x52) and of "zxvwy" (stored at +0x50). If the probe already ran (either slot non-zero), the
// font is missing or no glyph yields a non-zero height, log the "No hinting chars" warning through the log object at
// a2+0x18 (when a2 is given) and store 0xFFFF in both slots. Returns the second height / 0xFFFFFFFF.
#include "types/GFxFontResource.h"

namespace {
// Struct_140e1f620_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1f620_a2 {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1f620_a2) == 0x20, "Struct_140e1f620_a2 layout");
}

namespace {
// Struct_140e1f620_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1f620_v14 {
    void* unk00;  // 00
    unsigned char _pad_8[0x14];
    unsigned char fontFlags;  // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140e1f620_v14) == 0x20, "Struct_140e1f620_v14 layout");
}
extern "C" long long GFxLogBase_GFxLog_LogWarning(long long self, const char* fmt, ...);  // 140d816c0

extern "C" unsigned int sub_140e1f620(GFxFontResource* self, Struct_140e1f620_a2* log) {
    char upperLetters[16] = {'H', 'E', 'F', 'T', 'U', 'V', 'W', 'X', 'Z', 0};
    char lowerLetters[8] = {'z', 'x', 'v', 'w', 'y', 0};
    int unk52 = 0;
    unsigned int result = 0;
    bool found = false;
    if (self->pFont && (unsigned short)self->LowerCaseTop == 0 && (unsigned short)self->UpperCaseTop == 0) {
        bool firstOk = false;
        for (char* p = upperLetters; *p; ++p) {
            char* font = (char*)self->pFont;
            float glyphBounds[4] = {0.0f, 0.0f, 0.0f, 0.0f};
            unsigned int idx = ((unsigned int (*)(void*, unsigned int))(*(void***)font)[0x18 / 8])(font, (unsigned char)*p);
            if (idx != 0xffffffffu) {
                char* f2 = (char*)self->pFont;
                ((void (*)(void*, unsigned int, float*))(*(void***)f2)[0x60 / 8])(f2, idx, glyphBounds);
                unk52 = -glyphBounds[1];
                if ((short)unk52) {
                    firstOk = true;
                    break;
                }
            }
        }
        if (firstOk) {
            for (char* p = lowerLetters; *p; ++p) {
                char* font = (char*)self->pFont;
                float glyphBounds[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                unsigned int idx = ((unsigned int (*)(void*, unsigned int))(*(void***)font)[0x18 / 8])(font, (unsigned char)*p);
                if (idx != 0xffffffffu) {
                    char* f2 = (char*)self->pFont;
                    ((void (*)(void*, unsigned int, float*))(*(void***)f2)[0x60 / 8])(f2, idx, glyphBounds);
                    result = (unsigned int)(int)(-glyphBounds[1]);
                    if ((short)result) {
                        found = true;
                        break;
                    }
                }
            }
        }
    }
    if (!found) {
        if (log) {
            Struct_140e1f620_v14* unk18 = (Struct_140e1f620_v14*)self->pFont;
            const char* boldText = "";
            const char* italicText = "";
            if (unk18->fontFlags & 1)
                italicText = " Italic";
            if ((*(unsigned int*)&unk18->fontFlags >> 1) & 1)
                boldText = " Bold";
            const char* fontName = ((const char* (*)(void*))((void**)unk18->unk00)[0x78 / 8])(unk18);
            GFxLogBase_GFxLog_LogWarning((long long)&log->logBase,
                                         "Warning: Font '%s%s%s': No hinting chars (any of 'HEFTUVWXZ' and 'zxvwy'). Auto-Hinting is "
                                         "disabled\n",
                                         fontName, boldText, italicText);
        }
        result = 0xffffffffu;
        unk52 = 0xffff;
    }
    self->LowerCaseTop = (unsigned short)result;
    self->UpperCaseTop = (unsigned short)unk52;
    return result;
}
