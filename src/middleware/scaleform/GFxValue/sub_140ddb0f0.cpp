// name: GArrayDataBase<GFxButtonRecord>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x60-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddb0f0: resize/allocate/free a 0x60-byte-per-entry table via global allocator vtable (ptr,count).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ddb0f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddb0f0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddb0f0_a1) == 0x18, "Struct_140ddb0f0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140ddb0f0(Struct_140ddb0f0_a1* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->entries;
    unsigned long long unk10 = 0;
    if (!newCapacity) {
        if (unk00) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = unk10;
        return;
    }
    unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
    unsigned long long sz = (unk10 * 3) << 5;
    if (unk00) {
        void* m = GMemory_pGlobalHeap;
        long long r = (long long)((GMemoryHeap*)m)->vtbl->Realloc((GMemoryHeap*)m, (void*)unk00, sz);
        self->entries = r;
        self->capacity = unk10;
        return;
    }
    int flag = 0x102;
    void* m = GMemory_pGlobalHeap;
    long long r = (long long)((GMemoryHeap*)m)->vtbl->AllocAutoHeap_E((GMemoryHeap*)m, pheapAddr, sz, &flag);
    self->entries = r;
    self->capacity = unk10;
}
