// name: GArrayDataBase_Reserve_8_140deb260  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reallocate/free an (ptr,count) array at a1 via the MemoryManager singleton vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140deb260_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deb260_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140deb260_a1) == 0x18, "Struct_140deb260_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140deb260(Struct_140deb260_a1* object /* src: GUESS (low) */, void* heapOwner /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* unk00 = object->unk00;
    unsigned long long unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk00);
            object->unk00 = 0;
            object->unk10 = 0;
            return;
        }
        object->unk10 = (void*)unk10;
        return;
    }
    unk10 = (newCapacity + 3) & ~3ULL;
    unsigned long long byteCount = 8 * unk10;
    if (unk00) {
        void* mm = GMemory_pGlobalHeap;
        object->unk00 = ((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, unk00, byteCount);
        object->unk10 = (void*)unk10;
        return;
    }
    int allocInfo = 2;
    void* mm = GMemory_pGlobalHeap;
    object->unk00 = ((GMemoryHeap*)mm)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mm, heapOwner, byteCount, &allocInfo);
    object->unk10 = (void*)unk10;
}
