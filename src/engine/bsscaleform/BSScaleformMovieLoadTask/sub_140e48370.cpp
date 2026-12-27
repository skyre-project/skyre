#include "types/GFxTextDocView.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GFxTextDocView;
// name: ScalarDeletingDestructor  // src: GUESS (confidence: high) (calls the named destructor, then frees self via allocator vtable when flags&1 is set)
// sub_140e48370: calls sub_140e47980(a1); if (flags&1) { if !(flags&4) vtbl[0x60] of DAT_143275ae0 (a1) else sub_141177a80(a1,0x1D0) }; returns a1

extern "C" void Destruct_47980(GFxTextDocView*);  // 140e47980
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e48370(GFxTextDocView* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    Destruct_47980(self);  // src: GUESS (low)
    // bit 0 selects the release path; bit 2 picks the alternate handler
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x1D0);
    }
    return self;  // src: GUESS (low)
}
