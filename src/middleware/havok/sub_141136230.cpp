// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,u32>::allocNode  // src: GUESS (confidence: medium) (takes a node index from the free list, which grows by 0x80 when empty; 0x30-byte nodes, 32-bit indices)
// sub_141136230: pop index from int stack (refill via sub_1411380b0 when empty); return element base + 0x30*idx
#include "types/Struct_141131b40.h"
#include "array_element.h"

namespace {
// Struct_141136230_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141136230_self_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_141136230_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141136230_a1 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141136230_a1) == 0xC, "Struct_141136230_a1 layout");
}
extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_reserve(void*, int, void*, void*);  // 1411380b0
struct Opaque_141136230_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141136230_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_141136230(Struct_141131b40* self /* src: GUESS (medium) */, Opaque_141136230_a2* rootNode /* src: GUESS (low) */, Opaque_141136230_a3* rootIndex /* src: GUESS (low) */, int* nodeIndexOut /* src: GUESS (medium) */) {
    if ((int)self->unk18 == 0)
        hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_reserve(self, ((Struct_141136230_a1*)self)->count + 0x80, rootNode, rootIndex);
    int* arr = (int*)self->unk10;
    *nodeIndexOut = arr[(int)self->unk18 - 1];
    (*(int*)&self->unk18)--;
    return (char*)ARRAY_ELEMENT(Struct_141136230_self_el, (*(char**)self), *nodeIndexOut);
}
