// name: hkParserBuffer::bufferCommit  // src: HAVOK_SDK (called from a matched function 0.784; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkParserBuffer::bufferCommit(void))
// sub_140cc0b90: when field+0x14 > 0x400, shift the buffer tail down via sub_140aa5f80, fix up size/offset fields, NUL-terminate, and return the old field+0x10 value.
#include "types/hkParserBuffer.h"
extern "C" void hkString_memMove(char* a, char* b, char* c);  // 140aa5f80

extern "C" long long sub_140cc0b90(hkParserBuffer* a1) {
    int r = a1->lexemeStart;
    a1->bufferStart = r;
    if (r > 0x400) {
        hkString_memMove(a1->buffer.items, a1->buffer.items + r,
                         (char*)(unsigned long long)(unsigned)(a1->buffer.size - r));
        int v = a1->buffer.size - a1->bufferStart;
        a1->buffer.size = v;
        ((char*)a1->buffer.data)[v] = 0;
        *(long long*)&a1->pos -= a1->bufferStart;
        r = (unsigned int)a1->bufferStart;
        a1->lexemeStart -= r;
        a1->bufferStart = 0;
    }
    return (long long)(unsigned int)r;
}
