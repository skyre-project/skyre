// name: GFxTranslator::OnWordWrapping  // src: COMMONLIB (vtable slot 0x3: virtual bool OnWordWrapping(LineFormatDesc* a_desc))
// Says where a line of text that is too long can be broken. Returns false if there is no better place than the one proposed.
#include <stddef.h>
#include "gfx_unicode.h"
#include "types/GFxTranslator.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
enum WordWrapType : unsigned {  // GFxTranslator::WWT_*
    kAsian = 1,
    kProhibition = 2,
    kNoHangulWrap = 4,
    kHyphenation = 8,
};
struct LineFormatDesc {  // GFxTranslator::LineFormatDesc
    const unsigned short* text;         // 00  of the whole paragraph
    size_t textLength;                  // 08
    const float* widths;                // 10  where every character of the line ends
    size_t lineStart;                   // 18
    size_t numChars;                    // 20  in the line
    float visibleWidth;                 // 28
    float lineWidth;                    // 2C
    float lineWidthBeforeWordWrap;      // 30
    float dashWidth;                    // 34
    unsigned char alignment;            // 38
    char unk39[7];                      // 39
    size_t proposedWordWrapPoint;       // 40  changed if there is a better one
    bool useHyphenation;                // 48
};
static_assert(offsetof(LineFormatDesc, dashWidth) == 0x34 && offsetof(LineFormatDesc, useHyphenation) == 0x48, "LineFormatDesc layout");
constexpr size_t kNowhere = (size_t)-1;
}  // namespace

extern "C" size_t FindWordWrapBreak(unsigned wordWrapMode, size_t proposedPoint, const unsigned short* text, size_t textLength, size_t lineStart,
                                    size_t numChars);  // GFxWWHelper::FindWordWrapPos
extern "C" unsigned G_towlower(unsigned short character);  // 140cfc3e0: towlower

static __forceinline bool IsVowel(unsigned short character) {
    constexpr unsigned kVowels = 1 << ('a' - 'a') | 1 << ('e' - 'a') | 1 << ('i' - 'a') | 1 << ('o' - 'a') | 1 << ('u' - 'a');
    const auto letter = (unsigned short)(G_towlower(character) - 'a');
    return letter <= 'u' - 'a' && (kVowels >> letter & 1) != 0;
}

extern "C" bool sub_140df60b0(GFxTranslator* self, LineFormatDesc* line) {
    if (self->WWMode == 0)
        return false;
    if ((self->WWMode & (kAsian | kProhibition | kNoHangulWrap)) && line->numChars != 0) {
        const size_t point =
            FindWordWrapBreak(self->WWMode, line->proposedWordWrapPoint, line->text, line->textLength, line->lineStart, line->numChars);
        if (point == kNowhere)
            return false;
        line->proposedWordWrapPoint = point;
        return true;
    }
    if (!(self->WWMode & kHyphenation) || line->proposedWordWrapPoint == 0)
        return false;

    // A very simple hyphenation: the last vowel after which there is still room for a dash.
    const unsigned short* text = line->text + line->lineStart;
    const size_t start = gfx::IsSpace(text[line->proposedWordWrapPoint - 1]) ? line->proposedWordWrapPoint : 0;
    for (size_t point = line->numChars; point > start; --point) {
        if (IsVowel(text[point - 1]) && line->visibleWidth > line->widths[point - 1] + line->dashWidth) {
            line->proposedWordWrapPoint = point;
            line->useHyphenation = true;
            return true;
        }
    }
    return false;
}
