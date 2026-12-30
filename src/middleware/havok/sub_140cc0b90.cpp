// name: hkParserBuffer::bufferCommit  // src: HAVOK_SDK (called from a matched function 0.784; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkParserBuffer::bufferCommit(void))
// sub_140cc0b90: when field+0x14 > 0x400, shift the buffer tail down via sub_140aa5f80, fix up size/offset fields, NUL-terminate, and return the old field+0x10 value.
#include "types/hkParserBuffer.h"
extern "C" void hkString_memMove(char* a, char* b, char* c);  // 140aa5f80

extern "C" long long sub_140cc0b90(hkParserBuffer* parser /* src: GUESS (medium) */) {
    int r = parser->lexemeStart;
    parser->bufferStart = r;
    if (r > 0x400) {
        hkString_memMove(parser->buffer.items, parser->buffer.items + r,
                         (char*)(unsigned long long)(unsigned)(parser->buffer.size - r));
        int v = parser->buffer.size - parser->bufferStart;
        parser->buffer.size = v;
        ((char*)parser->buffer.data)[v] = 0;
        *(long long*)&parser->pos -= parser->bufferStart;
        r = (unsigned int)parser->bufferStart;
        parser->lexemeStart -= r;
        parser->bufferStart = 0;
    }
    return (long long)(unsigned int)r;
}
