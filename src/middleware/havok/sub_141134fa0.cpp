// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::collectNodes  // src: GUESS (confidence: medium) (walks the tree with its own stack and adds the ids of leaves and inner nodes to two arrays)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141134fa0: u16 work-stack walk over graph nodes, appends to out-arrays a3/a4, frees local buffer via vtable+0x20.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141134fa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141134fa0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141134fa0_a1) == 0x28, "Struct_141134fa0_a1 layout");
}

namespace {
// Struct_141134fa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141134fa0_node {
    unsigned char _pad_0[0x10];
    unsigned short leftChild;               // 10  src: GUESS (medium)
    unsigned short rightChild;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned short flags;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_141134fa0_node) == 0x20, "Struct_141134fa0_node layout");
}
struct ArrData {
    unsigned short* data;
    int size;
    unsigned int cap;
};
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Aabb16_35e30(char* a, char* b);  // 141135e30

namespace {
__forceinline void grow_arr(ArrData* d) { hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 2); }
}

extern "C" long long sub_141134fa0(Struct_141134fa0_a1* self /* src: GUESS (medium) */, unsigned short firstNode /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */, ArrData* leavesOut /* src: GUESS (medium) */) {
    long long result = 0x7FFF;
    if (firstNode != 0x7FFF) {
        ArrData arr;
        arr.cap = 0x80000000u;
        arr.data = 0;
        arr.size = 0;
        grow_arr(&arr);
        result = (long long)arr.data;
        arr.data[arr.size] = firstNode;
        int size = ++arr.size;
        if (size != 0) {
            do {
                int idx = size--;
                unsigned short innerIndex = arr.data[idx - 1];
                arr.size = size;
                Struct_141134fa0_node* node = (Struct_141134fa0_node*)hkAabbTreeNodeManager_getNode_Aabb16_35e30((char*)&self->nodeManager, (char*)(unsigned long long)innerIndex);
                result = (long long)node;
                if (node->flags & 0x8000) {
                    if (leavesOut) {
                        if (leavesOut->size == (int)(leavesOut->cap & 0x3fffffff)) grow_arr(leavesOut);
                        result = (long long)leavesOut->data;
                        leavesOut->data[leavesOut->size++] = innerIndex;
                        size = arr.size;
                    }
                } else {
                    unsigned short unk10 = node->leftChild;
                    if (size == (int)(arr.cap & 0x3fffffff)) grow_arr(&arr);
                    arr.data[size] = unk10;
                    int newSize = arr.size + 1;
                    arr.size = newSize;
                    unsigned short unk12 = node->rightChild;
                    if (newSize == (int)(arr.cap & 0x3fffffff)) grow_arr(&arr);
                    result = (long long)arr.data;
                    arr.data[arr.size] = unk12;
                    size = ++arr.size;
                    if (object) {
                        if (object->size == (int)(object->cap & 0x3fffffff)) grow_arr(object);
                        result = (long long)object->data;
                        object->data[object->size++] = innerIndex;
                        size = arr.size;
                    }
                }
            } while (size);
        }
        arr.size = 0;
        if ((int)arr.cap >= 0)
            return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.data, 2u * (arr.cap & 0x3fffffffu));
    }
    return result;
}
