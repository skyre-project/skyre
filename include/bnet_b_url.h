// bnet_b_url.h -- taking a web address apart, and escaping text for one, as the online client library (BNet) does it.
// src: GUESS (confidence: high) (from what the code does)
#pragma once
#include <stddef.h>

extern "C" const wchar_t* DAT_1420d6238;                    // L"://"
extern "C" ptrdiff_t DAT_1420d6240;                         // its length
extern "C" const char* DAT_1420d5048;                       // "0123456789ABCDEF"
extern "C" bool sub_14128ef00(unsigned char character);     // may stand in an address as it is

namespace bnet {

template <class Character> struct TextView {
    const Character* text;  // 00
    size_t length;          // 08
};

// std::search for "://" in [first, last). Returns `last` if it is not there.
template <class Character> __forceinline const Character* FindSchemeEnd(const Character* first, const Character* last) {
    const wchar_t* mark = DAT_1420d6238;
    const wchar_t* markEnd = mark + DAT_1420d6240;
    const ptrdiff_t markLength = markEnd - mark;
    if (last - first < markLength)
        return last;
    const Character* lastStart = last - markLength;
    for (const Character* start = first;; ++start) {
        const Character* at = start;
        const wchar_t* wanted = mark;
        while (wanted != markEnd && *at == *wanted) {
            ++at;
            ++wanted;
        }
        if (wanted == markEnd)
            return start;
        if (start == lastStart)
            return last;
    }
}

// Writes a text with each character that may not stand in an address as % and two hexadecimal digits.
// append(text, length) adds a piece to the target.
template <class Append> __forceinline void AppendEscaped(const char* text, Append append) {
    if (!text)
        return;
    for (const char* at = text; *at; ++at) {
        if (sub_14128ef00(*at)) {
            append(at, 1);
            continue;
        }
        append("%", 1);
        const unsigned char character = *at;
        append(&DAT_1420d5048[character >> 4], 1);
        append(&DAT_1420d5048[character & 0xF], 1);
    }
}

}  // namespace bnet
