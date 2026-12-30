// name: StyledText::SetTextFormat  // src: GUESS (confidence: medium) (what it does: gives a range of the text a format, paragraph by paragraph)
// Gives the characters from `start` to `end` a format. Every paragraph the range touches gets its part of it; one whose
// text is covered to the last character is formatted with the 0 that ends it.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/Struct_140d403b0.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace styled_text {
struct Paragraph {
    const wchar_t* text;                // 00
    size_t length;                      // 08  with the 0 at the end, if it has one
    unsigned char pad10[0x28];
    size_t start;  // 38  where in the whole text it begins
};
static_assert(sizeof(Paragraph) == 0x40, "Paragraph layout");

struct StyledText {
    unsigned char pad00[0x10];
    void* allocator;                    // 10
    Paragraph** paragraphs;             // 18
    long long count;                    // 20
    unsigned char pad28[0x18];
    unsigned char flags;  // 40
    unsigned char pad41[0x7];
};
static_assert(sizeof(StyledText) == 0x48, "StyledText layout");

// Below 0: the paragraph lies before the position; 0: the position is in it.
__forceinline int Compare(const Paragraph* paragraph, size_t position) {
    const bool isInside = position >= paragraph->start && position < paragraph->start + paragraph->length;
    return isInside ? 0 : (int)paragraph->start - (int)position;
}

// The first paragraph that does not lie before the position (binary search).
__forceinline size_t LowerBound(const StyledText* text, size_t position) {
    size_t first = 0;
    for (long long n = text->count; n > 0;) {
        const long long half = n >> 1;
        if (Compare(text->paragraphs[first + half], position) < 0) {
            first += half + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

__forceinline bool EndsWithNull(const Paragraph* paragraph) {
    return paragraph->length && paragraph->text[paragraph->length - 1] == 0;
}
}

extern "C" void TextContainer_SetFormatForRange(void* span, void* owner, const void* obj, unsigned long long from, unsigned long long to);  // 140e46150
extern "C" unsigned long long GString_GetLength(void* p);  // 140cfeb40

extern "C" void sub_140e45f60(styled_text::StyledText* self, Struct_140d403b0* format, size_t start, size_t end) {
    using namespace styled_text;
    const size_t kToTheEnd = (size_t)-1;
    const size_t first = LowerBound(self, start);
    if (first < (size_t)self->count && Compare(self->paragraphs[first], start) == 0) {
        size_t from = start - self->paragraphs[(int)first]->start;
        size_t remaining = end - start;
        for (long long i = (int)first; i >= 0 && i < (int)self->count; ++i) {
            Paragraph* const paragraph = self->paragraphs[i];
            const bool endsWithNull = EndsWithNull(paragraph);
            const size_t length = paragraph->length - endsWithNull;
            size_t to = from + remaining;
            if (to >= length) {
                to = length;
                if (endsWithNull) {
                    ++to;
                    if (remaining != kToTheEnd) ++remaining;
                }
            }
            TextContainer_SetFormatForRange(paragraph, self->allocator, format, from, to);
            remaining -= to - from;
            from = 0;
        }
    }
    const unsigned kHasUrl = 1 << 8;
    if ((format->presentMask & kHasUrl) != 0 && GString_GetLength(&format->unk18) != 0) self->flags |= 1;
}
