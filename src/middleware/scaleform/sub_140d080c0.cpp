// name: GArrayDataBase<GPtr<GFxResource>, GAllocatorGH<GPtr<GFxResource>, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<GPtr<GFxResource>,GAllocatorGH<GPtr<GFxResource>,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d080c0: vtable-allocator resize of a {ptr,...,count@+0x10} buffer (count=0 frees)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d080c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d080c0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140d080c0_a1) == 0x18, "Struct_140d080c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d080c0(Struct_140d080c0_a1* self /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, unsigned long long newSize /* src: GUESS (high) */) {
    long long unk00 = self->unk00;
    if (newSize == 0) {
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk00);
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
        self->unk10 = 0;
        return;
    }
    unsigned long long unk10 = (newSize + 3) & ~3ULL;
    if (unk00) {
        self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, 8 * unk10);
        self->unk10 = unk10;
        return;
    }
    int flag = 2;
    self->unk00 = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 8 * unk10, &flag);
    self->unk10 = unk10;
}
