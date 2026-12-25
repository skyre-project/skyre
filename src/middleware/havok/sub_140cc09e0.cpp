// name: hkParserBuffer::match  // src: HAVOK_SDK (called from a matched function 0.829; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkParserBuffer::match(char const *,int))
// Are the next characters of the stream these?
#include "havok_parser_buffer.h"

extern "C" int hkString_strNcmp(const char* a, const char* b, int length);  // 140aa5920: hkString::strNcmp

extern "C" bool* sub_140cc09e0(hkParserBuffer* self, bool* result, const char* text, int length) {
    const int missing = length - havok::NumUnread(*self);
    if (missing > 0) hkParserBuffer_read(self, missing);
    *result = havok::NumUnread(*self) >= length && hkString_strNcmp(self->pos, text, length) == 0;
    return result;
}
