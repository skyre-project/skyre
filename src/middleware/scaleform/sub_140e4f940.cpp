// name: GArrayDataBase<GFxTextDocView::ImageSubstitutor::Element, GAllocatorLH<GFxTextDocView::ImageSubstitutor::Element, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.923; declared void GArrayDataBase<GFxTextDocView::ImageSubstitutor::Element,GAllocatorLH<GFxTextDocView::ImageSubstitutor::Element,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "types/Struct_140d90780.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// Array resize/free helper: a3==0 frees, else realloc (if a1[0] set) or allocate; a1[2] = aligned count.
extern "C" void sub_140e4f940(Struct_140d90780* arr /* src: GUESS (medium) */, long long allocHint /* src: GUESS (low) */, unsigned long long newCount /* src: GUESS (high) */) {
    long long oldData = arr->imageDescs;  // src: GUESS (high) current buffer pointer
    unsigned long long alignedCount = 0;  // src: GUESS (medium) count rounded up to a multiple of 4
    if (newCount == 0) {
        if (oldData) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)oldData);
            arr->imageDescs = 0;
            arr->imageDescCapacity = 0;
            return;
        }
        arr->imageDescCapacity = alignedCount;
        return;
    }
    alignedCount = (newCount + 3) & ~3ULL;
    unsigned long long byteSize = 0x38 * alignedCount;  // src: GUESS (medium) 0x38-byte elements
    if (oldData) {
        arr->imageDescs = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)oldData, byteSize);
        arr->imageDescCapacity = alignedCount;
        return;
    }
    int flag = 2;  // src: GUESS (low) allocator option passed by pointer
    arr->imageDescs = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)allocHint, byteSize, &flag);
    arr->imageDescCapacity = alignedCount;
}
