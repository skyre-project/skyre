// bnet_json_unescape_into.h -- bnet::UnescapeJsonText (bnet_b_json_unescape_all.h) as the copies that write into a FixedString have it,
// with the \uXXXX step (bnet::DecodeUnicodeEscapes, bnet_json_unescape.h) inlined: the 1- and 3-byte pieces and the character that
// is added keep 16-byte slots of their own on the stack (retail's layout; the emulator's ALIGN check).
// src: GUESS (confidence: high) (from what the code does). Our file, GPL-3.0-or-later.
#pragma once
#include "bnet_b_json_unescape_all.h"

namespace bnet {

template <size_t kRoom>
__forceinline void DecodeUnicodeEscapesInto(const char* text, size_t length, FixedString<kRoom>* target,
                                            void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    constexpr int kDigitsAndU = 5;
    const char* end = text + length;
    for (const char* at = text; at != end; ++at) {
        if (*at != '\\' || end - at < 6 || at[1] != 'u') {
            append(target, at, 1);
            continue;
        }
        unsigned short code = bnet_ParseHex4(at + 2);
        if (code < 0x80) {
            alignas(16) char utf8[2] = {(char)code, 0};
            append(target, utf8, 1);
        } else if (code < 0x800) {
            char utf8[3] = {(char)(0xC0 | code >> 6), (char)(0x80 | (code & 0x3F)), 0};
            append(target, utf8, 2);
        } else if (code < 0xD800 || code >= 0xE000) {
            alignas(16) char utf8[4] = {(char)(0xE0 | code >> 12), (char)(0x80 | (code >> 6 & 0x3F)), (char)(0x80 | (code & 0x3F)), 0};
            append(target, utf8, 3);
        }
        at += kDigitsAndU;
    }
}

template <size_t kRoom>
__forceinline void UnescapeJsonTextInto(const JsonText* json, FixedString<kRoom>* target,
                                        void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    constexpr size_t kUnicodeEscapeLength = 6;  // \uXXXX
    const char* const end = json->text + json->length;
    bool isEscaped = false;
    for (const char* at = json->text; at != end; ++at) {
        if (isEscaped && *at == 'u') {
            const char* escape = at - 1;
            DecodeUnicodeEscapesInto(escape, kUnicodeEscapeLength, target, append);
            at = escape + kUnicodeEscapeLength - 1;
            isEscaped = false;
        } else if (!isEscaped && *at == '\\') {
            isEscaped = true;
        } else {
            alignas(16) const char character = isEscaped ? ResolveEscape(*at) : *at;
            isEscaped = false;
            append(target, &character, 1);
        }
    }
}

}  // namespace bnet
