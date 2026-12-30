// name: GArrayDataBase<char, GAllocatorGH<char, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.798; declared void GArrayDataBase<char,GAllocatorGH<char,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/free a buffer (ptr at +0, capacity at +0x10) via the MM singleton vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5f480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5f480_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5f480_a1) == 0x18, "Struct_140e5f480_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e5f480(Struct_140e5f480_a1* self, void* pheapAddr, unsigned long long newCapacity) {
    void* unk00 = self->entries;
    if (newCapacity) {
        unsigned long long unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 4 * unk10;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            self->entries = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, unk00, byteCount);
            self->capacity = (void*)unk10;
            return;
        }
        int statId = 2;
        GMemoryHeap* mm2 = GMemory_pGlobalHeap;
        self->entries = mm2->vtbl->AllocAutoHeap_E(mm2, pheapAddr, byteCount, &statId);
        self->capacity = (void*)unk10;
        return;
    }
    if (unk00) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk00);
        self->entries = 0;
        self->capacity = 0;
        return;
    }
    self->capacity = 0;
}
