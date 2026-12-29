// name: hkMap<hkDataObject_Handle,int>::hkMap  // src: GUESS (confidence: medium) (starts empty (mask -1) and reserves room for the given number of keys)
// Initializes a 0x10-byte object header and conditionally calls sub_140c67ca0; returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140c661c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c661c0_p {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c661c0_p) == 0x10, "Struct_140c661c0_p layout");
}
extern "C" void ReserveRoundedPow2Capacity(void* self, void* tbl, unsigned int n);  // 140c67ca0
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140c661c0(Struct_140c661c0_p* self, unsigned int numElements /* src: GUESS (medium) */) {
    Struct_140c661c0_p* p = self;
    p->unk0C = -1;
    p->unk00 = 0;
    p->unk08 = 0;
    if (numElements)
        ReserveRoundedPow2Capacity(self, hkContainerHeapAllocator_s_alloc, numElements);
    return self;
}
