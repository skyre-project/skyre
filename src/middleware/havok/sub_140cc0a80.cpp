// name: hkParserBuffer::read  // src: LE_MAP (?read@hkParserBuffer@@QAEHH@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkParserBuffer.h"

namespace {
// Struct_140cc0a80_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkParserBuffer at the same offsets
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140cc0a80(hkParserBuffer* self, int size) {
    hkParserBuffer* p = self;
    int unk28 = p->buffer.size;
    int curSize = 0x100;
    char* unk20 = (char*)p->buffer.data;
    if (size >= 0x100)
        curSize = size;
    int capacity = p->buffer.capacityAndFlags & 0x3fffffff;
    int64_t s2 = unk28;
    int newCap = unk28 + curSize + 1;
    if (capacity < newCap) {
        int doubledCapacity = 2 * capacity;
        if (newCap < doubledCapacity)
            newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&p->buffer.data, newCap, 1);
    }
    p->buffer.size += curSize + 1;
    int newSize = unk28 + (*(int (**)(void*, void*, int))(*(char**)p->reader + 0x20))(
                              (void *)p->reader,
                              (char*)p->buffer.data + s2,
                              curSize);
    (((char*)p->buffer.data))[(int64_t)newSize] = 0;
    char* newData = (char*)p->buffer.data;
    p->buffer.size = newSize;
    if (newData != unk20)
        *(int64_t*)&p->pos += (int64_t)(newData - unk20);
    return newSize - unk28;
}
