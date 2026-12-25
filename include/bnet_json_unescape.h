// bnet_json_unescape.h -- turns the \uXXXX escapes of a JSON text into UTF-8. Retail has a copy for each kind of target string.
// src: GUESS (confidence: high) (from what the code does)
#pragma once
#include <stddef.h>

extern "C" unsigned short bnet_ParseHex4(const char* digits);  // 14128edf0: the value of four hexadecimal digits

namespace bnet {

// append(text, length) adds a piece to the target. Other escapes stay as they are; surrogates are left out.
template <class Append> __forceinline void DecodeUnicodeEscapes(const char* text, size_t length, Append append) {
    constexpr int kDigitsAndU = 5;
    const char* end = text + length;
    for (const char* at = text; at != end; ++at) {
        if (*at != '\\' || end - at < 6 || at[1] != 'u') {
            append(at, 1);
            continue;
        }
        unsigned short code = bnet_ParseHex4(at + 2);
        if (code < 0x80) {
            char utf8[2] = {(char)code, 0};
            append(utf8, 1);
        } else if (code < 0x800) {
            char utf8[3] = {(char)(0xC0 | code >> 6), (char)(0x80 | (code & 0x3F)), 0};
            append(utf8, 2);
        } else if (code < 0xD800 || code >= 0xE000) {
            char utf8[4] = {(char)(0xE0 | code >> 12), (char)(0x80 | (code >> 6 & 0x3F)), (char)(0x80 | (code & 0x3F)), 0};
            append(utf8, 3);
        }
        at += kDigitsAndU;
    }
}

}  // namespace bnet
