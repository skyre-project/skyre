// name: hkSerializeMultiMap<hkDataClassDict *,hkDataClassDict *,hkPointerMap<hkDataClassDict *,int,hkContainerHeapAllocator> >::removeKey  // src: HAVOK_SDK (matching code (stage gap, score 0.855))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140c62110_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c62110_unk10_el {
    unsigned char _pad_0[0x8];
    int headIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c62110_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c62110_unk00 {
    unsigned char _pad_0[0x8];
    int next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c62110_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c62110_unk00_el {
    unsigned char _pad_0[0x8];
    int next;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c62110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c62110_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long indexMap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int nextFree;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c62110_a1) == 0x28, "Struct_140c62110_a1 layout");
}

extern "C" int hkMapBase_findKey(long long* self, unsigned long long k);  // 140aa6700
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(long long* self, unsigned long long idxq);  // 140aa6bf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c62110(Struct_140c62110_a1* self, unsigned long long key /* src: GUESS (medium) */) {
    int index = hkMapBase_findKey(&self->indexMap, key);
    long long nextFree = ((Struct_140c62110_unk10_el*)self->indexMap)[index].headIndex;
    hkMapBase_unsigned_long_long_unsigned_long_long_remove(&self->indexMap, index);
    if ((int)nextFree != -1) {
        long long unk00 = self->entries;
        long long nodeOffset = 0x10LL * nextFree;
        int i = nextFree;
        while (((Struct_140c62110_unk00*)((char*)unk00 + nodeOffset))->next != -1) {
            i = ((Struct_140c62110_unk00*)((char*)unk00 + nodeOffset))->next;
            nodeOffset = 0x10LL * i;
        }
        ((Struct_140c62110_unk00_el*)unk00)[i].next = self->nextFree;
        self->nextFree = nextFree;
    }
}
