// name: GArrayDataBase<GFxFilterDesc, GAllocatorGH<GFxFilterDesc, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.922; declared void GArrayDataBase<GFxFilterDesc,GAllocatorGH<GFxFilterDesc,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140d653a0 -- byte-array capacity setter on the Scaleform GMemory heap.
// a1 = {T* data; u64 size; u64 cap}; cap = (n + 3) & ~3 bytes.
//   n == 0: free data (heap vfunc +0x60, old pointer in rdx), data = cap = 0
//   data != 0: realloc (+0x58)(heap, data, cap)
//   data == 0: alloc (+0x50)(heap, cap, &tag) with tag = 2
// (a2 is unused.)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d653a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d653a0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d653a0_a1) == 0x18, "Struct_140d653a0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d653a0(Struct_140d653a0_a1* arrayData /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    void* old = arrayData->entries;
    unsigned long long cap;
    if (capacity == 0) {
        cap = 0;
        if (old) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, old);
            arrayData->entries = 0;
            arrayData->capacity = 0;
            return;
        }
    } else {
        void* heap = GMemory_pGlobalHeap;
        cap = (capacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
        if (old) {
            arrayData->entries = ((GMemoryHeap*)heap)->vtbl->Realloc((GMemoryHeap*)heap, old, cap);
            arrayData->capacity = (void*)cap;
            return;
        }
        unsigned int tag = 2;
        arrayData->entries = ((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, cap, &tag);
    }
    arrayData->capacity = (void*)cap;
}
