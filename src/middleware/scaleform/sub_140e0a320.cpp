#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: GArrayDataBase<GFxStaticTextSnapshotData::CharRef, GAllocatorLH<GFxStaticTextSnapshotData::CharRef, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxStaticTextSnapshotData::CharRef,GAllocatorLH<GFxStaticTextSnapshotData::CharRef,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// Resizes a 16-byte-per-element buffer at *a1 (count rounded up to multiple of 4) via MemoryManager vtable.
extern "C" GMemoryHeap* DAT_143275ae0;

// count == 0 frees an existing buffer; otherwise realloc if present, else allocate.
extern "C" void sub_140e0a320(__int64* buffer /* src: GUESS (medium) */, __int64 allocHint /* src: GUESS (low) */, unsigned __int64 count /* src: GUESS (medium) */) {
    __int64 oldData = *buffer;  // src: GUESS (medium)
    unsigned __int64 roundedCount;  // src: GUESS (medium)
    if (count == 0) {
        roundedCount = 0;
        if (oldData) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(oldData));
            buffer[0] = 0;
            buffer[2] = 0;
            return;
        }
    } else {
        roundedCount = (count + 3) & ~3ULL;
        unsigned __int64 byteSize = roundedCount << 4;  // src: GUESS (high)
        if (oldData) {
            buffer[0] = (__int64)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)oldData, byteSize);
            buffer[2] = roundedCount;
            return;
        }
        int allocFlags = 2;  // src: GUESS (low)
        buffer[0] = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)allocHint, byteSize, &allocFlags);
    }
    buffer[2] = roundedCount;
}
