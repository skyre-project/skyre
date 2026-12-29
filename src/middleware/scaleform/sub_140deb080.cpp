// name: GArrayDataBase<GFxAmpMovieFunctionStats::FuncStats>::Reserve  // src: GUESS (confidence: medium) (0x20-byte items, the size of the function timing record; the profiler's merge function uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deb080: resize pooled array a1 {ptr@0, count@0x10} to ceil4(n) entries of 32 bytes (free if n==0)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140deb080_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deb080_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140deb080_a1) == 0x18, "Struct_140deb080_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140deb080(Struct_140deb080_a1* self, long long pheapAddr /* src: GUESS (medium) */, long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->unk00;
    if (newCapacity) {
        unsigned long long unk10 = ((unsigned long long)newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = unk10 << 5;
        if (unk00) {
            void* h = GMemory_pGlobalHeap;
            self->unk00 = (long long)((GMemoryHeap*)h)->vtbl->Realloc((GMemoryHeap*)h, (void*)unk00, byteCount);
            self->unk10 = unk10;
            return;
        }
        int f = 2;
        void* h = GMemory_pGlobalHeap;
        self->unk00 = (long long)((GMemoryHeap*)h)->vtbl->AllocAutoHeap_E((GMemoryHeap*)h, (const void*)pheapAddr, byteCount, &f);
        self->unk10 = unk10;
    } else {
        if (unk00) {
            void* h = GMemory_pGlobalHeap;
            ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, (void*)unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
        self->unk10 = 0;
    }
}
