// name: hkStackTracer::CallTree::CallTree  // src: HAVOK_SDK (between matched neighbours of the same object 0.780, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStackTracer::CallTree::CallTree(hkStackTracer::CallTree const &))
// sub_140ab26e0: copy-init of a 0x20-byte record from *a2 (sets sentinel 0x80000000 at +0xC), calls sub_140ab32a0, returns a1
#include "types/hkStackTracer__CallTree.h"

namespace {
// Struct_140ab26e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab26e0_src {
    void* nodes;                        // 00  src: GUESS (medium)
    unsigned int nodeCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* alloc;                        // 10  src: GUESS (low)
    unsigned int rootNode;                 // 18  src: GUESS (medium)
    unsigned int firstFreeNode;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab26e0_src) == 0x20, "Struct_140ab26e0_src layout");
}
extern "C" void* hkArrayBase_hkStackTracer_CallTree_Node_insertAt(void* self, void* alloc, unsigned r8, void* r9, unsigned stk);  // 140ab32a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ab26e0(hkStackTracer__CallTree* tree /* src: GUESS (medium) */, Struct_140ab26e0_src* rhs /* name src: FO4_PDB */) {
    hkStackTracer__CallTree* self = tree;
    Struct_140ab26e0_src* src = rhs;
    *(unsigned int*)&self->nodes.capacityAndFlags = 0x80000000u;
    *(unsigned long long*)&self->nodes.data = 0;
    *(unsigned int*)&self->nodes.size = 0;
    void* alloc = src->alloc;
    *(void**)&self->allocator = alloc;
    hkArrayBase_hkStackTracer_CallTree_Node_insertAt(tree, alloc, 0, src->nodes, src->nodeCount);
    *(unsigned int*)&self->rootNode = src->rootNode;
    *(unsigned int*)&self->firstFreeNode = src->firstFreeNode;
    return tree;
}
