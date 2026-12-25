// name: GFxMovieRoot::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// Conditional dispatch on flag bits in a2: optional vcall via DAT_143275ae0 or helper; returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d41320_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d41320_a1;
extern "C" void GFxMovieRoot_dtor_3f930(void*);  // 140d3f930
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140d41320(Opaque_140d41320_a1* self, char flags) {
    GFxMovieRoot_dtor_3f930(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x2bf0);
    }
    return self;
}
