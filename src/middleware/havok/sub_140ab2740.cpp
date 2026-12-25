// name: hkStackTracer::CallTree::operator=  // src: HAVOK_SDK (between matched neighbours of the same object 0.868, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStackTracer::CallTree::operator=(hkStackTracer::CallTree const &))
// sub_140ab2740: reset/move-assign container header from source (free old buffer, copy fields).
#include "types/hkMemoryAllocator.h"
#include "types/hkStackTracer__CallTree.h"
#include <windows.h>

namespace {
// Struct_140ab2740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab2740_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140ab2740_a1) == 0x20, "Struct_140ab2740_a1 layout");
}

namespace {
// Struct_140ab2740_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab2740_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140ab2740_a2) == 0x20, "Struct_140ab2740_a2 layout");
}

extern "C" void hkArrayBase_hkStackTracer_CallTree_Node_insertAt(void* self, void* src, int zero, void* data, unsigned int count);  // 140ab32a0

extern "C" unsigned int sub_140ab2740(hkStackTracer__CallTree* a1, hkStackTracer__CallTree* rhs /* name src: FO4_PDB */) {
    hkMemoryAllocator* alloc = a1->allocator;
    unsigned int cnt = a1->nodes.capacityAndFlags;
    a1->nodes.size = 0;
    if ((int)cnt >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(hkMemoryAllocator_vtbl**)alloc)->bufFree)(
            alloc, a1->nodes.data, (cnt & 0x3fffffffu) * 24u);
    }
    a1->nodes.data = 0;
    a1->nodes.capacityAndFlags = 0x80000000u;
    hkMemoryAllocator* v6 = rhs->allocator;
    a1->allocator = v6;
    hkArrayBase_hkStackTracer_CallTree_Node_insertAt(a1, v6, 0, rhs->nodes.data, rhs->nodes.size);
    a1->rootNode = (unsigned int)rhs->rootNode;
    unsigned int result = rhs->firstFreeNode;
    a1->firstFreeNode = result;
    return result;
}
