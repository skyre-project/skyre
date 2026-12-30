// name: hkParserBuffer::match  // src: HAVOK_SDK (between matched neighbours of the same object 0.950, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkParserBuffer::match(char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc0910: forwards a3 to sub_140aa5a90, then calls sub_140cc09e0 with the 32-bit result; returns a2.
#include "types/hkParserBuffer.h"
extern "C" unsigned int hkString_strLen(const char*);  // 140aa5a90
extern "C" void hkParserBuffer_match_c09e0(void*, void*, const char*, unsigned int);  // 140cc09e0

extern "C" bool* sub_140cc0910(hkParserBuffer* self, bool* matched /* src: GUESS (high) */, const char* text) {
    unsigned int textLength = hkString_strLen(text);
    hkParserBuffer_match_c09e0(self, matched, text, textLength);
    return matched;
}
