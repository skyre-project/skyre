// name: hkMap<hkDataObject_Handle,hkDataObject_Handle>::hkMap  // src: GUESS (confidence: medium) (starts empty (mask -1) and reserves room for the given number of keys)
#include "global_names.h"  // global names

namespace {
// Struct_140cbee90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbee90_a1 {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140cbee90_a1) == 0x10, "Struct_140cbee90_a1 layout");
}
extern "C" void HashTable_ResizeToPowerOfTwo(void* self, void* tbl, int n);  // 140c67c80
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140cbee90(Struct_140cbee90_a1* a1, int numElements /* src: GUESS (medium) */) {
    a1->unk0C = -1;
    a1->unk00 = 0;
    a1->unk08 = 0;
    if (numElements)
        HashTable_ResizeToPowerOfTwo(a1, hkContainerHeapAllocator_s_alloc, numElements);
    return a1;
}
