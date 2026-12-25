// name: GArrayDataBase<GFxAmpInstructionTime>::Reserve  // src: GUESS (confidence: low) (allocates, moves or frees the block of 0x18-byte elements for a new capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deb1c0: resize/free an array-like container {ptr @+0, capacity @+0x10} via allocator vtable at DAT_143275ae0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140deb1c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deb1c0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140deb1c0_a1) == 0x18, "Struct_140deb1c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140deb1c0(Struct_140deb1c0_a1* self, __int64 pheapAddr /* src: GUESS (medium) */, __int64 newCapacity /* src: GUESS (medium) */) {
    __int64 unk00 = self->unk00;
    unsigned __int64 unk10;
    if (newCapacity) {
        unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
        __int64 byteCount = 0x18 * unk10;
        if (unk00) {
            void* obj = GMemory_pGlobalHeap;
            self->unk00 = (__int64)((GMemoryHeap*)obj)->vtbl->Realloc((GMemoryHeap*)obj, (void*)unk00, byteCount);
            self->unk10 = unk10;
            return;
        }
        int allocInfo = 2;
        void* obj = GMemory_pGlobalHeap;
        self->unk00 = (__int64)((GMemoryHeap*)obj)->vtbl->AllocAutoHeap_E((GMemoryHeap*)obj, (const void*)pheapAddr, byteCount, &allocInfo);
        self->unk10 = unk10;
        return;
    } else {
        unk10 = 0;
        if (unk00) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (void*)unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    }
    self->unk10 = unk10;
}
