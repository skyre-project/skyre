// name: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>::removeKey  // src: FO4_PDB (order: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator> >::removeKey; bytes alike, no other candidate close, callees or strings agree; FO4 size 147, here 154)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140c67bd0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67bd0_base {
    unsigned char _pad_0[0x10];
    int nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c67bd0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c67bd0_base_el {
    unsigned char _pad_0[0x10];
    int nextIndex;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140c67bd0_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c67bd0_unk10_el {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c67bd0_unk10_el) == 0x18, "Struct_140c67bd0_unk10_el layout");
}

namespace {
// Struct_140c67bd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c67bd0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140c67bd0_unk10_el* headMap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int freeHead;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c67bd0_a1) == 0x28, "Struct_140c67bd0_a1 layout");
}

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_669b0(void* self, void* key);  // 140c669b0
extern "C" long long hkMapBase_remove_67960(void* self, int idx);  // 140c67960

struct Key {
    unsigned long long lo, hi;
};

extern "C" long long sub_140c67bd0(Struct_140c67bd0_a1* self /* src: GUESS (medium) */, Key* key /* src: GUESS (low) */) {
    Key copy = *key;
    int iterator = hkMapBase_hkDataObject_Handle_int_findKey_669b0(&self->headMap, &copy);
    int unk10 = self->headMap[iterator].unk10;
    long long result = hkMapBase_remove_67960(&self->headMap, iterator);
    if (unk10 != -1) {
        char* base = (char*)self->entries;
        long long nodeOffset = 0x18LL * unk10;
        int nodeIndex = unk10;
        if (((Struct_140c67bd0_base*)((char*)base + nodeOffset))->nextIndex != -1) {
            do {
                nodeIndex = ((Struct_140c67bd0_base*)((char*)base + nodeOffset))->nextIndex;
                nodeOffset = 0x18LL * nodeIndex;
            } while (((Struct_140c67bd0_base_el*)base)[nodeIndex].nextIndex != -1);
        }
        unsigned int r = self->freeHead;
        ((Struct_140c67bd0_base_el*)base)[nodeIndex].nextIndex = r;
        self->freeHead = unk10;
        result = r;
    }
    return result;
}
