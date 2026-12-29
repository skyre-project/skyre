// name: hkParserBuffer::hkParserBuffer  // src: HAVOK_SDK (called from a matched function 0.719, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkParserBuffer::hkParserBuffer(hkStreamReader *))
// hkParserBuffer ctor (sub_140cc07f0): init fields, call sub_140aa26b0, lazy-alloc buffer when count==0, reset.
#include "types/hkParserBuffer.h"
#include "types/hkStreamReader.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" char DAT_141a1ed48[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" hkParserBuffer* sub_140cc07f0(hkParserBuffer* a1, hkStreamReader* reader /* name src: FO4_PDB */) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)a1 = hkParserBuffer_vftable;
    a1->buffer.data = 0;
    a1->buffer.size = 0;
    a1->buffer.capacityAndFlags = 0x80000000u;
    a1->reader = reader;
    reader->AddReference();
    unsigned n = (unsigned int)a1->buffer.capacityAndFlags & 0x3fffffffu;
    if (n < 1) {
        unsigned c = n + n;
        if (c <= 1) c = 1;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->buffer, c, 1);
    }
    a1->buffer.size = 1;
    *a1->buffer.items = 0;
    a1->pos = a1->buffer.items;
    a1->buffer.size = 0;
    *(void**)&a1->bufferStart = 0;
    *(void**)&a1->row = 0;
    return a1;
}
