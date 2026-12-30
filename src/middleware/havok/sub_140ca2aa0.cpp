// name: hkxNode::~hkxNode  // src: HAVOK_SDK (between matched neighbours of the same object 0.714, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxNode::~hkxNode(void))
// hkxNode destructor body (sub_140ca2aa0): reset vtable, free 4 arrays, sub_140aa77d0 on members, tail-call base dtor.
#include "types/hkxAttributeHolder.h"
#include "types/hkxNode.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ca2aa0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ca2aa0_unk08_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140ca2aa0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca2aa0_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ca2aa0_data) == 0x10, "Struct_140ca2aa0_data layout");
}
extern "C" char DAT_141a15528[];
extern "C" char DAT_1420bce08[];
extern "C" void hkStringPtr_dtor(char* p);  // 140aa77d0
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void** hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder* self);  // 140ca1fb0

extern "C" void** sub_140ca2aa0(hkxNode* node /* src: GUESS (medium) */) {
    *(void**)node = hkxNode_vftable;
    hkStringPtr_dtor((char*)&node->userProperties);
    long long i = node->annotations.size - 1;
    if (i >= 0) {
        char* p = (char*)&((Struct_140ca2aa0_unk08_el*)(((Struct_140ca2aa0_data*)node->annotations.data)->unk08))[i];
        do {
            hkStringPtr_dtor(p);
            p -= 0x10;
            --i;
        } while (i >= 0);
    }
    int n = node->annotations.capacityAndFlags;
    node->annotations.size = 0;
    if (n >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(node->annotations.data, (unsigned int)(0x10 * n));
    node->annotations.data = 0;
    node->annotations.capacityAndFlags = 0x80000000;

    void** arr = (void**)node->children.data;
    for (i = node->children.size - 1; i >= 0; i--) {
        void* v = arr[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        arr[i] = 0;
    }
    int m = node->children.capacityAndFlags;
    node->children.size = 0;
    if (m >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(node->children.data, (unsigned int)(8 * m));
    node->children.data = 0;
    node->children.capacityAndFlags = 0x80000000;

    int k = node->keyFrames.capacityAndFlags;
    node->keyFrames.size = 0;
    if (k >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(node->keyFrames.data, (unsigned int)(k << 6));
    node->keyFrames.data = 0;
    node->keyFrames.capacityAndFlags = 0x80000000;

    clib::hkVariantOf* last = node->object;
    if (last)
        hkReferencedObject_RemoveReference((RefObj*)last);
    node->object = 0;
    hkStringPtr_dtor((char*)&node->name);
    return hkxAttributeHolder_dtor_a1fb0(node);
}
