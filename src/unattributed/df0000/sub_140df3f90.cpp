#include "types/GVClass_141a2aa40.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: ScalarDeletingDestructor  // src: GUESS (confidence: low) (calls a destructor helper on self, then frees self via the global allocator vcall +0x60 or sub_14117)
// sub_140df3f90: calls sub_140df3b80(a1); if (a2&1) { if (a2&4) sub_141177a80(a1,0x20) else vcall[0x60] on DAT_143275ae0 with a1 }; returns a1
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void GFxLoaderTask_dtor(void*);  // 140df3b80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140df3f90(GVClass_141a2aa40* self /* src: GUESS (low) */, unsigned char flags /* src: GUESS (medium) */) {
    GFxLoaderTask_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x20);
    }
    return self;  // src: GUESS (low)
}
