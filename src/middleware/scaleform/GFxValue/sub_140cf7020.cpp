// name: GArrayDataBase<GASPagedStack<GASValue, 32>::Page *, GAllocatorLH<GASPagedStack<GASValue, 32>::Page *, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GASPagedStack<GASValue,32>::Page *,GAllocatorLH<GASPagedStack<GASValue,32>::Page *,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf7020: array realloc/free/alloc through the global memory manager vtable (+0x58 realloc, +0x60 free, +0x70 alloc)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cf7020_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf7020_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf7020_a1) == 0x18, "Struct_140cf7020_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140cf7020(Struct_140cf7020_a1* self, void* heapOwner, unsigned long long newCapacity);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf7020(Struct_140cf7020_a1* self /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = self->entries;
    if (newCapacity) {
        unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteSize = 8 * unk10;
        if (unk00) {
            self->entries = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteSize);
            self->capacity = (void*)unk10;
            return;
        }
        int allocFlag = 2;
        self->entries = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapOwner, byteSize, &allocFlag);
        self->capacity = (void*)unk10;
    } else {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
    }
}
