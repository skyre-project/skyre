// name: hkMap<hkDataObject_Handle,int>::hkMap  // src: GUESS (confidence: medium) (starts empty (mask -1) and reserves room for the given number of keys)
// Initializes a 0x10-byte object header and conditionally calls sub_140c67ca0; returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140c661c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c661c0_p {
    long long entries;                    // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c661c0_p) == 0x10, "Struct_140c661c0_p layout");
}
extern "C" void ReserveRoundedPow2Capacity(void* self, void* tbl, unsigned int n);  // 140c67ca0
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140c661c0(Struct_140c661c0_p* self, unsigned int numElements /* src: GUESS (medium) */) {
    Struct_140c661c0_p* p = self;
    p->hashMask = -1;
    p->entries = 0;
    p->count = 0;
    if (numElements)
        ReserveRoundedPow2Capacity(self, hkContainerHeapAllocator_s_alloc, numElements);
    return self;
}
