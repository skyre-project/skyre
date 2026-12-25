// name: _addName  // src: GUESS (confidence: medium) (the closest library function by code is that of hkBase.lib; notes the start offset of a new text in an array, then adds the text with a zero)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac45e0: append dword to a3, grow a2 if needed, append a1's buffer to a2, NUL-terminate, return a2->data.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    char* data;
    int size;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

}  // namespace
extern "C" char* sub_140ac45e0(ArrData* object /* src: GUESS (low) */, ArrData* a2, ArrData* indices /* src: GUESS (medium) */) {
    int size = a2->size;
    if (indices->size == (int)(indices->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, indices, 4);
    ((int*)indices->data)[indices->size] = size;
    indices->size++;

    int reloadedSize = object->size;
    long long oldSize = a2->size;
    int capacity = a2->cap & 0x3fffffffu;
    int v10 = (int)oldSize + reloadedSize;
    if (capacity < v10) {
        int doubledCapacity = 2 * capacity;
        if (v10 < doubledCapacity)
            v10 = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a2, v10, 1);
    }
    a2->size += reloadedSize;
    hkString_memCpy(a2->data + oldSize, object->data, (char*)(uintptr_t)(unsigned)(object->size - 1));
    char* result = a2->data;
    a2->data[(long long)(a2->size - 1)] = 0;
    return result;
}
