// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::collectNodes  // src: GUESS (confidence: medium) (walks the tree with its own stack and adds the ids of leaves and inner nodes to two arrays)
// locals: src: GUESS (confidence: medium) (named from their use)
// Worklist walk: pops ids, resolves via sub_141135e50, appends to growable arrays a3/a4; frees local buffer.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411351a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411351a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411351a0_a1) == 0x28, "Struct_1411351a0_a1 layout");
}

namespace {
// Struct_1411351a0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411351a0_r {
    unsigned char _pad_0[0x10];
    int leftChild;                          // 10  src: GUESS (medium)
    int rightChild;                          // 14  src: GUESS (medium)
    int flags;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411351a0_r) == 0x20, "Struct_1411351a0_r layout");
}
struct ArrData {
    int* data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode_Aabb16_35e50(char* a, char* b);  // 141135e50
extern "C" char DAT_1420bce08[];

extern "C" void sub_1411351a0(Struct_1411351a0_a1* self /* src: GUESS (medium) */, int firstNode /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */, ArrData* leafOut /* src: GUESS (medium) */) {
    if (firstNode == 0x7FFFFFFF) return;
    ArrData s;
    s.cap = 0x80000000u;
    s.data = 0;
    s.size = 0;
    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &s, 4);
    s.data[s.size] = firstNode;
    int size = ++s.size;
    if (size != 0) {
        char* base = (char*)&self->nodeManager;
        while (1) {
            int n = size - 1;
            unsigned innerIndex = s.data[n];
            size = n;
            s.size = n;
            Struct_1411351a0_r* r = (Struct_1411351a0_r*)hkAabbTreeNodeManager_getNode_Aabb16_35e50(base, (char*)(unsigned long long)innerIndex);
            if (r->flags >= 0) {
                int unk10 = r->leftChild;
                if (size == (int)(s.cap & 0x3FFFFFFFu)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &s, 4);
                    size = s.size;
                }
                s.data[size] = unk10;
                int reloadedSize = size + 1;
                s.size = reloadedSize;
                int unk14 = r->rightChild;
                if (reloadedSize == (int)(s.cap & 0x3FFFFFFFu)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &s, 4);
                    reloadedSize = s.size;
                }
                s.data[reloadedSize] = unk14;
                size = ++s.size;
                if (!object) goto L18;
                if (object->size == (int)(object->cap & 0x3FFFFFFFu))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 4);
                object->data[object->size++] = innerIndex;
                goto L17;
            }
            if (leafOut) {
                if (leafOut->size == (int)(leafOut->cap & 0x3FFFFFFFu))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, leafOut, 4);
                leafOut->data[leafOut->size++] = innerIndex;
            L17:
                size = s.size;
            }
        L18:
            if (!size) break;
        }
    }
    s.size = 0;
    if ((int)s.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s.data, 4u * (s.cap & 0x3FFFFFFFu));
}
