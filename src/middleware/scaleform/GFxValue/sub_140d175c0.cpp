// name: GArrayDataBase<GASWithStackEntry,GAllocatorLH_POD<GASWithStackEntry,323>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.967))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resizes/frees the buffer at a1 (ptr at [0], capacity at [2]) via the global manager vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d175c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d175c0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d175c0_a1) == 0x18, "Struct_140d175c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d175c0(Struct_140d175c0_a1* self, long long pheapAddr, unsigned long long newCapacity) {
    long long unk00 = self->entries;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            void* mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, (void*)(unk00));
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = unk10 << 4;
        void* mgr = GMemory_pGlobalHeap;
        if (unk00) {
            self->entries = (long long)((GMemoryHeap*)mgr)->vtbl->Realloc((GMemoryHeap*)mgr, (void*)unk00, byteCount);
            self->capacity = unk10;
            return;
        }
        int allocInfo = 0x143;
        self->entries = (long long)((GMemoryHeap*)mgr)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mgr, (const void*)pheapAddr, byteCount, &allocInfo);
        self->capacity = unk10;
        return;
    }
    self->capacity = unk10;
}
