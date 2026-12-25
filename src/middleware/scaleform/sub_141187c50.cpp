// name: GRenderTargetImplNode::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor sub_1411a3dc0 and by the flags frees 0x38 bytes)
// sub_141187c50: calls sub_1411a3dc0(p); if (flags&1) then either sub_141177a80(p,0x38) when flags&4, or vtbl[0x60] of DAT_143275ae0; returns p.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_141187c50_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141187c50_a1;

extern "C" void crt_global_delete();  // 141177a80
extern "C" void GRenderTargetImplNode_dtor(void*);  // 1411a3dc0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_141187c50(Opaque_141187c50_a1* self, unsigned char flags) {
    GRenderTargetImplNode_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x38);
    }
    return self;
}
