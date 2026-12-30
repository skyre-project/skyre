// name: hkParserBuffer::hkParserBuffer  // src: HAVOK_SDK (called from a matched function 0.719, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkParserBuffer::hkParserBuffer(hkStreamReader *))
// hkParserBuffer ctor (sub_140cc07f0): init fields, call sub_140aa26b0, lazy-alloc buffer when count==0, reset.
#include "types/hkParserBuffer.h"
#include "types/hkStreamReader.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" char DAT_141a1ed48[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" hkParserBuffer* sub_140cc07f0(hkParserBuffer* parser /* src: GUESS (medium) */, hkStreamReader* reader /* name src: FO4_PDB */) {
    *(unsigned int*)&parser->memSizeAndFlags = 0x1ffff;
    *(void**)parser = hkParserBuffer_vftable;
    parser->buffer.data = 0;
    parser->buffer.size = 0;
    parser->buffer.capacityAndFlags = 0x80000000u;
    parser->reader = reader;
    reader->AddReference();
    unsigned n = (unsigned int)parser->buffer.capacityAndFlags & 0x3fffffffu;
    if (n < 1) {
        unsigned c = n + n;
        if (c <= 1) c = 1;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&parser->buffer, c, 1);
    }
    parser->buffer.size = 1;
    *parser->buffer.items = 0;
    parser->pos = parser->buffer.items;
    parser->buffer.size = 0;
    *(void**)&parser->bufferStart = 0;
    *(void**)&parser->row = 0;
    return parser;
}
