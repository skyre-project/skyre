// name: hkTrackerTypeTreeTextCache::newText  // src: GUESS (confidence: medium) (adds a text with its zero to the character array and returns where it is)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_140ab4cf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab4cf0_a1 {
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    int unk58;                          // 58
    int unk5C;                          // 5C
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
    __int64 r14 = self->unk58;
    int capacity = self->unk5C & 0x3fffffff;
    int textSize = textLength + 1;
    int newCapacity = (int)r14 + textSize;
    if (capacity < newCapacity) {
        int doubledCapacity = 2 * capacity;
        if (newCapacity < doubledCapacity)
            newCapacity = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->unk50, newCapacity, 1);
    }
    self->unk58 += textSize;
    return hkString_strCpy((char*)self->unk50 + r14, src);
}
