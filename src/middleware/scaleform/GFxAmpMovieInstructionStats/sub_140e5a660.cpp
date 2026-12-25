#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: GFxAmpMovieInstructionStats::`scalar deleting destructor'  // src: SCALEFORM_SDK (similar code, object vote 0.800; declared void * GFxAmpMovieInstructionStats::`scalar deleting destructor'(unsigned int))
// sub_140e5a660: release array entries, vcall global dispatcher, optional free of a1 (flags bit0/bit2).
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* entry /* src: GUESS (medium) */);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** obj /* src: GUESS (medium) */);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140e5a660(void** array /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    long long entryCount = (long long)array[3];  // src: GUESS (medium)
    void** entries = (void**)array[2];  // src: GUESS (medium)
    void** cursor = entries + (entryCount - 1);  // src: GUESS (medium)
    if (entryCount) {
        do {
            // release each non-null entry, walking backwards
            if (*cursor) RefCountImpl_Release(*cursor);
            cursor -= 1;
            --entryCount;
        } while (entryCount);
        entries = (void**)array[2];
    }
    // global dispatcher, slot 0x60 (free of the entries buffer)
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, entries);
    GRefCountImplCore_dtor_f3100(array);  // src: GUESS (low)
    if (flags & 1) {
        // bit 2 selects the sized free path, otherwise dispatch free
        if (flags & 4)
            ((void (*)(void**, int))crt_global_delete)(array, 0x28);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, array);
    }
    return array;  // src: GUESS (low)
}
