// name: hkaQuantizedAnimationBuilder::appendData  // src: HAVOK_SDK (matches the function of hkaQuantizedAnimationBuilder.obj by its callees; aligns the output buffer, enlarges it and copies n bytes to its end)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ensure capacity for a3 more bytes in the buffer a1, bump the size, then copy a2 into the new tail.
#include "global_names.h"  // global names
#include "types/_nested.h"

extern "C" char DAT_1420bce08[];
extern "C" void hkaQuantizedAnimationBuilder_align_005d0(void* self, int n);  // 140c005d0
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkString_memCpy(void* dst, const void* src, int count);  // 140aa5f70

struct Opaque_140c00660_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c00660(void** self, const Opaque_140c00660_a2* data, int size) {
    long long byteCount = size;
    hkaQuantizedAnimationBuilder_align_005d0(self, byteCount);
    clib::hkArray* object = (clib::hkArray*)*self;
    int unk08 = (int)byteCount + object->size;
    int capacity = object->capacityAndFlags & 0x3fffffff;
    if (capacity < unk08) {
        int doubledCapacity = 2 * capacity;
        int newCapacity = unk08;
        if (unk08 < doubledCapacity)
            newCapacity = doubledCapacity;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, object, newCapacity, 1);
    }
    object->size = unk08;
    clib::hkArray* d2 = (clib::hkArray*)*self;
    char* p = (char*)d2->data + (long long)d2->size - byteCount;
    return hkString_memCpy(p, data, byteCount);
}
