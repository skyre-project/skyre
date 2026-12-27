// name: Destruct_140e48310  // src: GUESS (confidence: medium) (calls base dtor, then frees self with flag-selected size 0x50 or allocator vtable)
// sub_140e48310: calls sub_140e47850(a1); if (a2&1) { if (a2&4) sub_141177a80(a1,0x50); else vtbl[0x60] on DAT_143275ae0 }; returns a1
#include "types/GFxStyledText.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GFxStyledText;

extern "C" void Destruct_47850(GFxStyledText*);  // 140e47850
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e48310(GFxStyledText* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    Destruct_47850(self);  // src: GUESS (low)
    // bit 0: free self; bit 2 selects the sized free path (0x50) instead of the allocator vtable
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (medium)
            obj->vtbl->Free(obj, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x50);
    }
    return self;  // src: GUESS (low)
}
