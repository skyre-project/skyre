// name: hkMap<hkDataObject_Handle,hkDataObject_Handle>::hkMap  // src: GUESS (confidence: medium) (starts empty (mask -1) and reserves room for the given number of keys)
#include "global_names.h"  // global names

namespace {
// Struct_140cbee90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbee90_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cbee90_a1) == 0x10, "Struct_140cbee90_a1 layout");
}
extern "C" void HashTable_ResizeToPowerOfTwo(void* self, void* tbl, int n);  // 140c67c80
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140cbee90(Struct_140cbee90_a1* table /* src: GUESS (high) */, int numElements /* src: GUESS (medium) */) {
    table->hashMask = -1;
    table->entries = 0;
    table->count = 0;
    if (numElements)
        HashTable_ResizeToPowerOfTwo(table, hkContainerHeapAllocator_s_alloc, numElements);
    return table;
}
