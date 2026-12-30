// name: GArrayDataBase<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *, GAllocatorLH<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.967; declared void GArrayDataBase<GASPagedStack<GPtr<GASFunctionObject>,32>::Page *,GAllocatorLH<GASPagedStack<GPtr<GASFunctionObject>,32>::Page *,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d173e0: array resize/reallocate via global allocator vtable; stores ptr at +0, capacity at +0x10
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d173e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d173e0_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d173e0_a1) == 0x18, "Struct_140d173e0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d173e0(Struct_140d173e0_a1* self /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (high) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    long long unk00 = self->entries;
    unsigned long long unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            void* m = GMemory_pGlobalHeap;
            ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)(unk00));
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        unsigned long long byteCount = 8 * unk10;
        if (unk00) {
            void* m = GMemory_pGlobalHeap;
            self->entries = (long long)((GMemoryHeap*)m)->vtbl->Realloc((GMemoryHeap*)m, (void*)unk00, byteCount);
            self->capacity = unk10;
            return;
        }
        int allocInfo = 2;
        void* m = GMemory_pGlobalHeap;
        self->entries = (long long)((GMemoryHeap*)m)->vtbl->AllocAutoHeap_E((GMemoryHeap*)m, (const void*)heapOwner, byteCount, &allocInfo);
        self->capacity = unk10;
        return;
    }
    self->capacity = unk10;
}
