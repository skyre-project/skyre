// name: UnescapeJsonText  // src: GUESS (confidence: high) (resolves the escapes of a JSON string: the quotes, the slashes, n, r, t and u with four digits)
// Adds a JSON string to a text with its escapes resolved. An escape that is not known gives a blank.
#include "bnet_b_json.h"
#include "bnet_fixed_string.h"

using String = bnet::FixedString<50>;

constexpr size_t kUnicodeEscapeLength = 6;  // \uXXXX

extern "C" size_t DecodeUnicodeEscapes_39940(const char* text, size_t length, String* out);  // 141439940: adds a text with \uXXXX as UTF-8; returns the length
extern "C" void FixedString_WarnUnless_d0030(String* self, bool condition, const char* message);  // 1413d0030: warns unless the condition is met
extern "C" int crt_memcpy_s_3b740(void* to, size_t room, const void* from, size_t size);  // 14143b740: memcpy_s

static __forceinline char ResolveEscape(char letter) {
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

extern "C" void sub_141438f40(const bnet::JsonText* json, String* out) {
    const char* const end = json->text + json->length;
    bool isEscaped = false;
    for (const char* at = json->text; at != end; ++at) {
        if (isEscaped && *at == 'u') {
            const char* escape = at - 1;
            at = escape + DecodeUnicodeEscapes_39940(escape, kUnicodeEscapeLength, out) - 1;
            isEscaped = false;
        } else if (!isEscaped && *at == '\\') {
            isEscaped = true;
        } else {
            const char character = isEscaped ? ResolveEscape(*at) : *at;
            isEscaped = false;
            bnet::AppendText(out, &character, 1, false, {FixedString_WarnUnless_d0030, crt_memcpy_s_3b740});
        }
    }
}
