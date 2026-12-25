// name: GArrayDataBase<unsigned int>::Reserve_140e67af0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 4-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e67af0: MM-backed array (re)allocate/free; a1 = {ptr@0, ..., cap@0x10}, a3 = count (elem size 4).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e67af0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e67af0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140e67af0_a1) == 0x18, "Struct_140e67af0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e67af0(Struct_140e67af0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->unk00;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 4 * unk10;
        void* mm = GMemory_pGlobalHeap;
        if (unk00) {
            self->unk00 = (long long)((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, (void*)unk00, byteCount);
            self->unk10 = unk10;
            return;
        }
        int allocInfo = 2;
        self->unk00 = (long long)((GMemoryHeap*)mm)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mm, (const void*)pheapAddr, byteCount, &allocInfo);
    }
    self->unk10 = unk10;
}
