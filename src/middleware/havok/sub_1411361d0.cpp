// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::allocNode  // src: GUESS (confidence: medium) (takes a node index from the free list, which grows by 0x80 when empty; 0x30-byte nodes, 16-bit indices)
// sub_1411361d0: conditional refill via sub_141137fa0, pop a 16-bit index from a stack-like table, store it to *out, return base + 0x30*index.

namespace {
// Struct_1411361d0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411361d0_self_el {
    unsigned char node[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1411361d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411361d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned short nodeCount;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    char* freeIndices;                        // 10  src: GUESS (medium)
    int freeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411361d0_a1) == 0x20, "Struct_1411361d0_a1 layout");
}
extern "C" void hkAabbTreeNodeManager_reserve_37fa0(void* self, unsigned short key, void* slotOut, void* idxIn);  // 141137fa0

struct Opaque_1411361d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1411361d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_1411361d0(Struct_1411361d0_a1* self /* src: GUESS (medium) */, Opaque_1411361d0_a2* rootNode /* src: GUESS (medium) */, Opaque_1411361d0_a3* rootIndex /* src: GUESS (low) */, unsigned short* nodeIndexOut /* src: GUESS (medium) */) {
    if (self->freeCount == 0)
        hkAabbTreeNodeManager_reserve_37fa0(self, self->nodeCount + 0x80, rootNode, rootIndex);
    int i = self->freeCount;
    *nodeIndexOut = ((unsigned short*)self->freeIndices)[i - 1];
    (self->freeCount)--;
    return (char*)&((Struct_1411361d0_self_el*)(*(char**)self))[*nodeIndexOut];
}
