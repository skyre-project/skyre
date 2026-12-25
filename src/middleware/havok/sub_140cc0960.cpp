// name: hkParserBuffer::matchAndConsume  // src: HAVOK_SDK (between matched neighbours of the same object 0.926, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkParserBuffer::matchAndConsume(char const *))
// Skips a text if it comes next.
#include "havok_parser_buffer.h"

extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen

extern "C" bool* sub_140cc0960(hkParserBuffer* self, bool* result, const char* text) {
    const int length = hkString_strLen(text);
    bool matches;
    if (*hkParserBuffer_match_c09e0(self, &matches, text, length)) {
        if (length <= havok::NumUnread(*self)) self->pos += length;
        *result = true;
    } else {
        *result = false;
    }
    return result;
}
