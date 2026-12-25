// name: json::Unescape  // src: GUESS (confidence: medium) (replaces the escape sequences of JSON text; its callers unescape names and string values of a JSON document)
// Copies a JSON string into a text buffer and replaces its escape sequences. What does not fit is cut off. An unknown
// sequence becomes a space.
#include <stddef.h>

namespace {
struct TextView {
    const char* text;                   // 00
    size_t length;                      // 08
};

struct TextBuffer {  // bnet FixedString that cannot grow
    void* unk000;                       // 000
    size_t length;                      // 008
    char text[0x200];                   // 010
};
static_assert(sizeof(TextBuffer) == 0x210, "TextBuffer layout");
}

extern "C" size_t UnescapeJsonUnicode_Append_49ca0(const char* sequence, size_t length, TextBuffer* buffer);  // 141349ca0: appends a \u sequence as UTF-8
extern "C" void FixedString_WarnUnless_83470(TextBuffer* buffer, bool fits, const char* warning);  // 141283470
extern "C" int crt_memcpy_s_7a340(char* to, size_t room, const char* from, size_t size);  // 14137a340: memcpy_s

static __forceinline char UnescapedCharacter(char escaped) {
    switch (escaped) {
    case '"':
    case '/':
    case '\\':
        return escaped;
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

static __forceinline void Append(TextBuffer* buffer, char character) {
    FixedString_WarnUnless_83470(buffer, true, "Source is bigger than available space on buffer");
    size_t count = sizeof(buffer->text) - 1 - buffer->length;
    if (count > 1)
        count = 1;
    crt_memcpy_s_7a340(buffer->text + buffer->length, count, &character, count);
    buffer->length += count;
    buffer->text[buffer->length] = 0;
}

extern "C" TextBuffer* sub_1413768e0(const TextView* json, TextBuffer* buffer) {
    const size_t kUnicodeSequence = 6;  // backslash, u and four digits
    buffer->length = 0;
    buffer->text[0] = 0;

    bool isEscaped = false;
    const char* end = json->text + json->length;
    for (const char* position = json->text; position != end; ++position) {
        if (isEscaped) {
            isEscaped = false;
            if (*position == 'u') {
                const char* sequence = position - 1;
                position = sequence + UnescapeJsonUnicode_Append_49ca0(sequence, kUnicodeSequence, buffer) - 1;
            } else {
                Append(buffer, UnescapedCharacter(*position));
            }
        } else if (*position == '\\') {
            isEscaped = true;
        } else {
            Append(buffer, *position);
        }
    }
    return buffer;
}
