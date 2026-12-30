// name: GArrayDataBase<GPtr<FuncTreeItem>, GAllocatorLH<GPtr<FuncTreeItem>, 2>, GArrayConstPolicy<0, 4, 1> >::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.968; declared void GArrayDataBase<GPtr<FuncTreeItem>,GAllocatorLH<GPtr<FuncTreeItem>,2>,GArrayConstPolicy<0,4,1> >::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deb3a0: ensure array capacity (rounded up to multiple of 4 elements) via global allocator vtable
#include "types/Struct_140deb3a0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140deb3a0(Struct_140deb3a0* self /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    if (capacity >= (unsigned long long)self->capacity) {
        void* unk00 = self->items;
        if (!capacity) {
            if (unk00) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
                self->items = 0;
                self->capacity = 0;
                return;
            }
            self->capacity = 0;
        } else {
            unsigned long long unk10 = (capacity + 3) & ~3ULL;
            unsigned long long byteCount = 8 * unk10;
            if (unk00) {
                self->items = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, byteCount);
                self->capacity = (void*)unk10;
                return;
            }
            int flag = 2;
            self->items = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, heapOwner, byteCount, &flag);
            self->capacity = (void*)unk10;
        }
    }
}
