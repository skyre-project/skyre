// name: UTF8Util::GetByteIndex  // src: GUESS (confidence: high) (walks UTF-8 chars index times, returns byte offset; matches Scaleform UTF8Util)
// sub_140d05260: Scaleform::UTF8Util::GetByteIndex
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" uint32_t Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** putf8Buffer);  // 140d048a0

namespace {

__forceinline uint32_t DecodeNextChar_Advance0(const char** putf8Buffer) {
    uint32_t uc;
    char c;
    char first = *(*putf8Buffer);
    if (first == 0)
        return 0;

    (*putf8Buffer)++;
    if ((first & 0x80) == 0)
        return (uint32_t)first;

    if ((first & 0xE0) == 0xC0) {
        uc = (first & 0x1F) << 6;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);
        if (uc < 0x80) return 0xFFFD;
        return uc;
    } else if ((first & 0xF0) == 0xE0) {
        uc = (first & 0x0F) << 12;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);
        if (uc < 0x800) return 0xFFFD;
        if (uc >= 0xD800 && uc <= 0xDFFF) return 0xFFFD;
        if (uc == 0xFFFE || uc == 0xFFFF) return 0xFFFD;
        return uc;
    } else if ((first & 0xF8) == 0xF0) {
        uc = (first & 0x07) << 18;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 12;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);
        if (uc < 0x10000) return 0xFFFD;
        return uc;
    } else if ((first & 0xFC) == 0xF8) {
        uc = (first & 0x03) << 24;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 18;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 12;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);
        if (uc < 0x200000) return 0xFFFD;
        return uc;
    } else if ((first & 0xFE) == 0xFC) {
        uc = (first & 0x01) << 30;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 24;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 18;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 12;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F) << 6;
        c = *(*putf8Buffer);
        if (c == 0) return 0;
        if ((c & 0xC0) != 0x80) return 0xFFFD;
        (*putf8Buffer)++;
        uc |= (c & 0x3F);
        if (uc < 0x4000000) return 0xFFFD;
        return uc;
    }
    return 0xFFFD;
}

}  // namespace

extern "C" intptr_t sub_140d05260(s64 index, const char* putf8str, s64 length) {
    const char* pbuf = putf8str;
    if (length == -1) {
        while (index > 0) {
            uint32_t c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&pbuf);
            index--;
            if (c == 0)
                break;
        }
        return pbuf - putf8str;
    } else {
        while (index > 0 && (pbuf - putf8str) < length) {
            uint32_t c = DecodeNextChar_Advance0(&pbuf);
            index--;
            if (c == 0)
                break;
        }
        return pbuf - putf8str;
    }
}
