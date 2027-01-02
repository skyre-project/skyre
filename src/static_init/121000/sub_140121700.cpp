// name: GRefCountBase<GFile,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of GRefCountImplCore; 71 of 71 other sourced functions in this slot have the name)
// Destroys a 16-byte Scaleform object and, if asked to, frees its memory.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GRefCountImpl;

extern "C" void GRefCountImplCore_dtor_f3100(GRefCountImpl* self);  // 140cf3100: ~GRefCountImpl
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80: sized operator delete
extern "C" GMemoryHeap* DAT_143275ae0;                               // GMemory's global heap

extern "C" GRefCountImpl* sub_140121700(GRefCountImpl* self, unsigned flags) noexcept {
    const char kFreeMemory = 1, kSizeKnown = 4;  // src: GUESS (high)
    GRefCountImplCore_dtor_f3100(self);
    if (flags & kFreeMemory) {
        if (!(flags & kSizeKnown)) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, self);
            return self;
        }
        crt_global_delete(self, 0x10);
    }
    return self;
}
