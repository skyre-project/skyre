// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::collectNodes  // src: GUESS (confidence: medium) (walks the tree with its own stack and adds the ids of leaves and inner nodes to two arrays)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141135390: worklist walk over sub_141135e70 nodes building a 16-bit id array, flushed via vtable slot +0x20.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141135390_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141135390_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141135390_a1) == 0x28, "Struct_141135390_a1 layout");
}

namespace {
// Struct_141135390_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141135390_n {
    unsigned char _pad_0[0x20];
    unsigned short leftChild;               // 20  src: GUESS (medium)
    unsigned short rightChild;               // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned short flags;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_141135390_n) == 0x30, "Struct_141135390_n layout");
}
struct ArrData {
    unsigned short* data;
    int count;
    unsigned int cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Size48(char* a, char* b);  // 141135e70
extern "C" char DAT_1420bce08[];

extern "C" unsigned long long sub_141135390(Struct_141135390_a1* self /* src: GUESS (medium) */, unsigned short firstNode /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */, ArrData* leafOut /* src: GUESS (medium) */) {
    unsigned long long result = 0x7FFF;
    if (firstNode != 0x7FFF) {
        ArrData arr;
        arr.cap = 0x80000000;
        arr.data = 0;
        arr.count = 0;
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 2);
        result = (unsigned long long)arr.data;
        arr.data[arr.count] = firstNode;
        int count = arr.count + 1;
        arr.count = count;
        if (count != 0) {
            do {
                int oldCount = count--;
                unsigned short innerIndex = arr.data[oldCount - 1];
                arr.count = count;
                result = hkAabbTreeNodeManager_getNode_Size48((char*)&self->nodeManager, (char*)(unsigned long long)innerIndex);
                Struct_141135390_n* n = (Struct_141135390_n*)result;
                if (n->flags & 0x8000) {
                    if (leafOut) {
                        if (leafOut->count == (int)(leafOut->cap & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, leafOut, 2);
                        result = (unsigned long long)leafOut->data;
                        int c = leafOut->count;
                        leafOut->data[c] = innerIndex;
                        leafOut->count = c + 1;
                        count = arr.count;
                    }
                } else {
                    unsigned short unk20 = n->leftChild;
                    if (count == (int)(arr.cap & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 2);
                        count = arr.count;
                    }
                    arr.data[count] = unk20;
                    int reloadedCount = arr.count + 1;
                    arr.count = reloadedCount;
                    unsigned short unk22 = n->rightChild;
                    if (reloadedCount == (int)(arr.cap & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 2);
                        reloadedCount = arr.count;
                    }
                    result = (unsigned long long)arr.data;
                    arr.data[reloadedCount] = unk22;
                    count = ++arr.count;
                    if (object) {
                        if (object->count == (int)(object->cap & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 2);
                        result = (unsigned long long)object->data;
                        int c = object->count;
                        object->data[c] = innerIndex;
                        object->count = c + 1;
                        count = arr.count;
                    }
                }
            } while (count);
        }
        arr.count = 0;
        if ((int)arr.cap >= 0) {
            return ((unsigned long long (*)(hkMemoryAllocator*, unsigned short*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.data, 2 * (arr.cap & 0x3FFFFFFF));
        }
    }
    return result;
}
