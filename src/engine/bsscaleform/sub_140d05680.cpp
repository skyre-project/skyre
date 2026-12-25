// name: UTF8Util::GetCharAt  // src: GUESS (confidence: high) (Walks UTF-8 code points by index, with a length bound or NUL termination; the header comment names i)
// sub_140d05680: Scaleform UTF8Util::GetCharAt(intptr_t index, const char* putf8str, intptr_t length)
#include <stdint.h>
#include "skd_ints.h"

extern "C" uint32_t Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** putf8Buffer);  // 140d048a0

namespace {

__forceinline uint32_t DecodeNextChar(const char** putf8Buffer /* src: GUESS (high) */) {
    uint32_t uc;  // src: GUESS (medium)
    char c;  // src: GUESS (medium)

    c = **putf8Buffer;
    if (c == 0)
        return 0;
    (*putf8Buffer)++;

    if ((c & 0x80) == 0)
        return (uint32_t)c;

    if ((c & 0xE0) == 0xC0) {
        uc = (c & 0x1F) << 6;
        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);
        if (uc < 0x80) return 0xFFFD;
        return uc;
    } else if ((c & 0xF0) == 0xE0) {
        uc = (c & 0x0F) << 12;
        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);

        if (uc < 0x800) return 0xFFFD;
        if (uc - 0xD800u <= 0x7FFu) return 0xFFFD;
        if (uc - 0xFFFEu <= 1u) return 0xFFFD;
        return uc;
    } else if ((c & 0xF8) == 0xF0) {
        uc = (c & 0x07) << 18;
        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 12;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);

        if (uc < 0x10000) return 0xFFFD;
        return uc;
    } else if ((c & 0xFC) == 0xF8) {
        uc = (c & 0x03) << 24;
        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 18;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 12;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);

        if (uc < 0x200000) return 0xFFFD;
        return uc;
    } else if ((c & 0xFE) == 0xFC) {
        uc = (c & 0x01) << 30;
        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 24;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 18;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 12;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;

        c = **putf8Buffer;
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);

        if (uc < 0x4000000) return 0xFFFD;
        return uc;
    } else {
        return 0xFFFD;
    }
}

}  // namespace

extern "C" uint32_t sub_140d05680(s64 index, const char* putf8str, s64 length) {
    const char* buf = putf8str;  // src: GUESS (medium)
    uint32_t c = 0;  // src: GUESS (medium)

    // length == -1: NUL-terminated input, advanced by sub_140d048a0 instead of a byte bound
    if (length == -1) {
        do {
            c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&buf);
            index--;

            if (c == 0) {
                return c;
            }
        } while (index >= 0);

        return c;
    } else {
        const char* cur = putf8str;  // src: GUESS (medium)
        if (length <= 0)
            return c;

        do {
            c = DecodeNextChar(&cur);
            if (c == 0)
                return c;
            if (index == 0)
                break;
            index--;
        } while (cur - putf8str < length);

        return c;
    }
}
