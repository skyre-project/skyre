// name: GFxMovieBindProcess::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMovieBindProcess's vtable 141a2df78 in the GFx 3.3.94 library)
// sub_140d7d0d0: calls sub_140d7c1b0(this); if (flags&1) { if (!(flags&4)) vcall[0x60] on global obj with this; else sub_141177a80(this,0x60); } returns this.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d7d0d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7d0d0_a1;
extern "C" void GFxMovieBindProcess_dtor(void*);  // 140d7c1b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d7d0d0(Opaque_140d7d0d0_a1* self, char flags) {
    GFxMovieBindProcess_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x60);
    }
    return self;
}
