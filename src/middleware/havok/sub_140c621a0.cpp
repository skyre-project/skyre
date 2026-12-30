#include "array_element.h"
// name: hkSerializeMultiMap<hkDataClassDict *,hkDataObjectDict *,hkPointerMap<hkDataClassDict *,int,hkContainerHeapAllocator> >::removeKey  // src: HAVOK_SDK (matching code (stage callgraph, score 0.855))
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140c621a0_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c621a0_unk10_el {
    unsigned char _pad_0[0x8];
    int headIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c621a0_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c621a0_d {
    unsigned char _pad_0[0x8];
    int next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c621a0_d_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c621a0_d_el {
    unsigned char _pad_0[0x8];
    int next;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c621a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c621a0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* indexMap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int headNode;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c621a0_a1) == 0x28, "Struct_140c621a0_a1 layout");
}
extern "C" long long hkMapBase_findKey(void* self, unsigned long long key);  // 140aa6700
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(long long* self, unsigned long long idxq);  // 140aa6bf0

extern "C" long long sub_140c621a0(Struct_140c621a0_a1* self, unsigned long long key /* src: GUESS (medium) */) {
    long long index = hkMapBase_findKey(&self->indexMap, key);
    long long headNode = ARRAY_ELEMENT(Struct_140c621a0_unk10_el, self->indexMap, (int)index)->headIndex;
    hkMapBase_unsigned_long_long_unsigned_long_long_remove((long long*)&self->indexMap, index);
    long long result;
    if ((int)headNode != -1) {
        char* d = (char*)self->entries;
        long long nodeOffset = 0x10 * headNode;
        int i = headNode;
        while (((Struct_140c621a0_d*)((char*)d + nodeOffset))->next != -1) {
            i = ((Struct_140c621a0_d*)((char*)d + nodeOffset))->next;
            nodeOffset = 0x10LL * i;
        }
        result = self->headNode;
        ((Struct_140c621a0_d_el*)d)[i].next = result;
        *(int*)&self->headNode = (int)headNode;
    }
    return result;
}
