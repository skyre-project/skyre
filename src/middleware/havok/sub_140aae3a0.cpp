// name: hkStringBuf::append  // src: HAVOK_SDK (declared in hkStringBuf.h; a negative length means the whole text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aae3a0: grow-and-append helper (length-prefixed string buffer); tail-calls sub_140aaa8a0 to copy.
#include "types/hkStringBuf.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;

extern "C" char DAT_1420bce00[];
extern "C" int hkString_strLen(const void* s);  // 140aa5a90
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_memCpy(char* a, char* b, char* c);  // 140aaa8a0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140aae3a0(hkStringBuf* self, const void* text /* src: GUESS (medium) */, int length) {
    int textLen = length;
    if (length < 0)
        textLen = hkString_strLen(text);
    int oldLength = self->string.size - 1;
    int capacity = (int)self->string.capacityAndFlags & 0x3fffffff;
    int unk08 = self->string.size + textLen;
    if (capacity < unk08) {
        int doubledCapacity = 2 * capacity;
        int newCap = self->string.size + textLen;
        if (unk08 < doubledCapacity)
            newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, (ArrData*)self, newCap, 1);
    }
    self->string.size = unk08;
    *(char*)((char*)self->string.data + (int64_t)(oldLength + textLen)) = 0;
    return ((void* (*)(char*, const void*, int)) & hkMemUtil_memCpy)((char*)self->string.data + oldLength, text, textLen);
}
