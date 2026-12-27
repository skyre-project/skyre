#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: DeletingDestructor16  // src: GUESS (confidence: medium) (calls base dtor first, then frees 0x10-byte object when flags&1 is set)
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140dfa2e0(void** self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            // flag 4 clear: hand the object to the global manager instead of freeing it here
            GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low)
            manager->vtbl->Free(manager, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
