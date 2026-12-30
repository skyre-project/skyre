// name: hkThreadMemory::onRowEmpty  // src: FO4_PDB (hkThreadMemory::onRowEmpty, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e1380: vtable dispatch or buffered list-head push over this->[0x128+idx*4] entries
#include "types/hkMemoryAllocator.h"
#include "types/hkThreadMemory.h"

namespace {
// Struct_1410e1380_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e1380_self_el {
    unsigned char freeList[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410e1380_i: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e1380_i {
    unsigned char _pad_0[0x18];
    void* head;                        // 18  src: GUESS (medium)
    int numElements;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410e1380_i) == 0x28, "Struct_1410e1380_i layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410e1380(hkThreadMemory* self, int row) {
    int maxNumElemsOnFreeList = self->maxNumElemsOnFreeList;
    hkMemoryAllocator* memory = self->memory;
    if (!maxNumElemsOnFreeList)
        return memory->blockAlloc(((unsigned int*)(&self->row_to_size_lut[0]))[(long long)row]);
    int curMaxNumElemsOnFreeList = 4;
    if (maxNumElemsOnFreeList < 4)
        curMaxNumElemsOnFreeList = maxNumElemsOnFreeList;
    void* batchPtrs[4];
    memory->blockAllocBatch(batchPtrs, (unsigned int)curMaxNumElemsOnFreeList, ((unsigned int*)(&self->row_to_size_lut[0]))[(long long)row]);
    Struct_1410e1380_i* i = (Struct_1410e1380_i*)&((Struct_1410e1380_self_el*)self)[(long long)row];
    for (long long k = 1; k < curMaxNumElemsOnFreeList; k++) {
        void* r = batchPtrs[k];
        ++i->numElements;
        *(void**)r = i->head;
        i->head = r;
    }
    return batchPtrs[0];
}
