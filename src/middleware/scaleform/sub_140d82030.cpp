// name: GArrayDataBase<GPtr<GFxMovieDefImpl>, GAllocatorLH<GPtr<GFxMovieDefImpl>, 264>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GPtr<GFxMovieDefImpl>,GAllocatorLH<GPtr<GFxMovieDefImpl>,264>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/free an array buffer via the global memory manager vtable (sub_140d82030).
#include "types/Struct_140d81970.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d82030(Struct_140d81970* self /* src: GUESS (medium) */, unsigned long long heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    unsigned long long unk00 = self->items;
    if (capacity == 0) {
        if (unk00) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (void*)(unk00));
            self->items = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
        return;
    }
    unsigned long long unk10 = (capacity + 3) & ~3ULL;
    unsigned long long byteCount = 8 * unk10;
    if (unk00) {
        void* mm = GMemory_pGlobalHeap;
        self->items = (unsigned long long)((GMemoryHeap*)mm)->vtbl->Realloc((GMemoryHeap*)mm, (void*)unk00, byteCount);
        self->capacity = unk10;
        return;
    }
    int allocInfo = 0x108;
    void* mm = GMemory_pGlobalHeap;
    self->items = (unsigned long long)((GMemoryHeap*)mm)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mm, (const void*)heapOwner, byteCount, &allocInfo);
    self->capacity = unk10;
}
