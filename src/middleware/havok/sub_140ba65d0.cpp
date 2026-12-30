// name: hkpPhysicsSystemWithContacts::copy  // src: GUESS (confidence: medium) (copies the hkpPhysicsSystem part, then the array of contacts at +0x68)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba65d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba65d0_a1 {
    unsigned char _pad_0[0x68];
    void* elements;                        // 68  src: GUESS (medium)
    int elementCount;                          // 70  src: GUESS (medium)
    int elementCapacity;                          // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba65d0_a1) == 0x78, "Struct_140ba65d0_a1 layout");
}

namespace {
// Struct_140ba65d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba65d0_a2 {
    unsigned char _pad_0[0x68];
    void* elements;                        // 68  src: GUESS (medium)
    int elementCount;                          // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140ba65d0_a2) == 0x78, "Struct_140ba65d0_a2 layout");
}
extern "C" void sub_140b7ab70(void*, void*);
extern "C" char DAT_1420bce08[];

// Resize-and-copy of a qword array between two containers (dst=dst, src=src).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ba65d0(Struct_140ba65d0_a1* dst /* src: GUESS (medium) */, Struct_140ba65d0_a2* src /* src: GUESS (medium) */) {
    sub_140b7ab70(dst, src);
    if ((dst->elementCapacity & 0x3FFFFFFF) < src->elementCount) {
        if (dst->elementCapacity >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(dst->elements, (unsigned int)(8 * (dst->elementCapacity & 0x3FFFFFFF)));
        int allocBytes = 8 * src->elementCount;
        dst->elements = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        dst->elementCapacity = allocBytes / 8;
    }
    unsigned long long* result = (unsigned long long*)dst->elements;
    long long n = src->elementCount;
    dst->elementCount = n;
    if ((int)n > 0) {
        long long off = (char*)src->elements - (char*)result;
        do {
            *result = *(unsigned long long*)((char*)result + off);
            ++result;
            --n;
        } while (n);
    }
    return result;
}
