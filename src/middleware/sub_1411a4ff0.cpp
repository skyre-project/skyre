// name: GHeapGranulator::Free  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.848, 1 matched callees agree; declared bool GHeapGranulator::Free(void *,unsigned __int64,unsigned __int64))
// sub_1411a4ff0: lookup at this+0x88, forward to sub_1411b0ed0 at this+0x98, release refcount at +0x30 and call sub_1411a5700 on zero.
#include "types/Struct_1411a4f30.h"

namespace {
// Struct_1411a4ff0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a4ff0_a1 {
    unsigned char _pad_0[0x88];
    unsigned char segmentTree[0x10];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char liteAllocator[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4ff0_a1) == 0xA0, "Struct_1411a4ff0_a1 layout");
}
extern "C" void* GRadixTreeMulti_FindLeEq(char* self, unsigned long long key);  // 1411a4f30
extern "C" void GHeapAllocLite_Free(char* self, void* obj, unsigned long long key, unsigned long long, void* a4);  // 1411b0ed0
extern "C" __int64 GHeapPageTree_FreeNode(char* self, Struct_1411a4f30* obj);  // 1411a5700

extern "C" char sub_1411a4ff0(Struct_1411a4ff0_a1* self, unsigned long long address /* src: GUESS (medium) */, long long size /* src: GUESS (medium) */, void* alignSize) {
    Struct_1411a4f30* seg = (Struct_1411a4f30*)GRadixTreeMulti_FindLeEq((char*)&self->segmentTree, address);
    GHeapAllocLite_Free((char*)&self->liteAllocator, seg, address, size, alignSize);
    if (--seg->unk30 == 0)
        return GHeapPageTree_FreeNode((char*)self, seg);
    return 1;
}
