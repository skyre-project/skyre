// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::collectNodePointers  // src: GUESS (confidence: medium) (walks the tree with its own stack and collects the node pointers; the build and rebuild functions of that tree call it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141134a70: walk node tree with explicit stack, collect node ptrs into stack array, flush via vtable slot 0x20.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141134a70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141134a70_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141134a70_a1) == 0x28, "Struct_141134a70_a1 layout");
}

namespace {
// Struct_141134a70_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141134a70_v2 {
    unsigned char _pad_0[0x10];
    unsigned int leftIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int rightIndex;                          // 18  src: GUESS (medium)
    unsigned int nextIndex;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141134a70_v2) == 0x20, "Struct_141134a70_v2 layout");
}

namespace {
struct ArrData {
    char* data;
    int count;
    unsigned cap;
};
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Aabb16_35e50(char* a, char* b);  // 141135e50
extern "C" char DAT_1420bce08[];

extern "C" void sub_141134a70(Struct_141134a70_a1* self /* src: GUESS (medium) */, char* rootNode /* src: GUESS (medium) */) {
    if (rootNode) {
        Struct_141134a70_v2* currentNode = (Struct_141134a70_v2*)rootNode;
        unsigned capacity = 0x80000080;
        char buf[1024];
        ArrData arr;
        char* data = buf;
        arr.data = buf;
        arr.cap = capacity;
        for (int i = 0;; --i) {
            while (1) {
                arr.count = i;
                if (currentNode->rightIndex < 0)
                    break;
                currentNode = (Struct_141134a70_v2*)hkAabbTreeNodeManager_getNode_Aabb16_35e50((char*)&self->nodeManager, (char*)(unsigned long long)currentNode->leftIndex);
                unsigned unk1C = currentNode->nextIndex;
                unsigned long long childNode;
                if (unk1C == 0x7fffffff)
                    childNode = 0;
                else
                    childNode = hkAabbTreeNodeManager_getNode_Aabb16_35e50((char*)&self->nodeManager, (char*)(unsigned long long)unk1C);
                if (i == (int)(capacity & 0x3fffffff)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &arr, 8);
                    i = arr.count;
                    data = arr.data;
                }
                ((unsigned long long*)data)[(long long)i] = childNode;
                capacity = arr.cap;
                i = arr.count + 1;
                data = arr.data;
            }
            if (!i)
                break;
            long long savedI = i;
            currentNode = (Struct_141134a70_v2*)*(char**)(data + 8 * savedI - 8);
        }
        arr.count = 0;
        if ((int)capacity >= 0) {
            hkMemoryAllocator* g = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
            g->bufFree(data, (capacity & 0x3fffffff) << 3);
        }
    }
}
