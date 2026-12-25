// bnet_b_json_unescape_all.h -- resolves every escape of a JSON string, on top of the one for \uXXXX in bnet_json_unescape.h. Retail has a
// copy for each kind of target string. src: GUESS (confidence: high) (from what the code does)
#pragma once
#include "bnet_b_json.h"
#include "bnet_json_unescape.h"

namespace bnet {

// What the letter behind a backslash stands for. An escape that is not known gives a blank.
__forceinline char ResolveEscape(char letter) {
    switch (letter) {
    case '"':
    case '\\':
    case '/':
        return letter;
    case 'n':
        return '\n';
    case 'r':
        return '\r';
    case 't':
        return '\t';
    default:
        return ' ';
    }
}

// append(text, length) adds a piece to the target.
template <class Append> __forceinline void UnescapeJsonText(const JsonText* json, Append append) {
    constexpr size_t kUnicodeEscapeLength = 6;  // \uXXXX
    const char* const end = json->text + json->length;
    bool isEscaped = false;
    for (const char* at = json->text; at != end; ++at) {
        if (isEscaped && *at == 'u') {
            const char* escape = at - 1;
            DecodeUnicodeEscapes(escape, kUnicodeEscapeLength, append);
            at = escape + kUnicodeEscapeLength - 1;
            isEscaped = false;
        } else if (!isEscaped && *at == '\\') {
            isEscaped = true;
        } else {
            const char character = isEscaped ? ResolveEscape(*at) : *at;
            isEscaped = false;
            append(&character, 1);
        }
    }
}

// The same where retail has a function for \u: decode(escape, length) adds the character and returns how many characters it has read.
template <class Append, class Decode> __forceinline void UnescapeJsonText(const JsonText* json, Append append, Decode decode) {
    constexpr size_t kUnicodeEscapeLength = 6;  // \uXXXX
    const char* const end = json->text + json->length;
    bool isEscaped = false;
    for (const char* at = json->text; at != end; ++at) {
        if (isEscaped && *at == 'u') {
            const char* escape = at - 1;
            at = escape + decode(escape, kUnicodeEscapeLength) - 1;
            isEscaped = false;
        } else if (!isEscaped && *at == '\\') {
            isEscaped = true;
        } else {
            const char character = isEscaped ? ResolveEscape(*at) : *at;
            isEscaped = false;
            append(&character, 1);
        }
    }
}

}  // namespace bnet
