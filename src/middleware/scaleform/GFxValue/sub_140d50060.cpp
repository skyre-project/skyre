// name: GArrayDataBase<GASIntervalTimer *,GAllocatorLH<GASIntervalTimer *,326>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.967))
// sub_140d50060 -- pointer-array (8-byte elements) capacity setter on the Scaleform GMemory heap
// a1 = {T* data; u64 size; u64 cap}: capacity n rounded up to a multiple of 4.
//   n == 0: free data (heap vfunc +0x60 with the old pointer in rdx), data = cap = 0
//   data != 0: realloc (+0x58)(heap, data, cap*8)
//   data == 0: alloc (+0x70)(heap, a2, cap*8, &tag) with tag = 0x146
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d50060_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50060_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d50060_a1) == 0x18, "Struct_140d50060_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d50060(Struct_140d50060_a1* arrayStore /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    void* old = arrayStore->entries;
    unsigned long long cap;
    if (capacity == 0) {
        cap = 0;
        if (old) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, old);
            arrayStore->entries = 0;
            arrayStore->capacity = 0;
            return;
        }
    } else {
        void* heap = GMemory_pGlobalHeap;
        cap = (capacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
        unsigned long long bytes = cap * 8;
        if (old) {
            arrayStore->entries = ((GMemoryHeap*)heap)->vtbl->Realloc((GMemoryHeap*)heap, old, bytes);
            arrayStore->capacity = (void*)cap;
            return;
        }
        unsigned int tag = 0x146;
        arrayStore->entries = ((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, heapOwner, bytes, &tag);
    }
    arrayStore->capacity = (void*)cap;
}
