// name: hkTrackerTypeTreeTextCache::newText  // src: GUESS (confidence: medium) (adds a text with its zero to the character array and returns where it is)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_140ab4cf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab4cf0_a1 {
    unsigned char _pad_0[0x50];
    void* textBuffer;                        // 50  src: GUESS (medium)
    int textLength;                          // 58  src: GUESS (medium)
    int capacityAndFlags;                          // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab4cf0_a1) == 0x60, "Struct_140ab4cf0_a1 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" int hkString_strLen(void* s);  // 140aa5a90
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkString_strCpy(char* dst, void* src);  // 140aa5a40

struct Opaque_140ab4cf0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140ab4cf0(Struct_140ab4cf0_a1* self /* src: GUESS (medium) */, Opaque_140ab4cf0_a2* src /* src: GUESS (medium) */) {
    int textLength = hkString_strLen(src);
    __int64 r14 = self->textLength;
    int capacity = self->capacityAndFlags & 0x3fffffff;
    int textSize = textLength + 1;
    int newCapacity = (int)r14 + textSize;
    if (capacity < newCapacity) {
        int doubledCapacity = 2 * capacity;
        if (newCapacity < doubledCapacity)
            newCapacity = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->textBuffer, newCapacity, 1);
    }
    self->textLength += textSize;
    return hkString_strCpy((char*)self->textBuffer + r14, src);
}
