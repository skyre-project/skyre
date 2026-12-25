// name: GFxShapeNoStyles::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxShapeNoStyles's vtable 141a3e6c0 in the GFx 3.3.94 library)
// Conditional dispatch on flag bits of a2: sub_140e25450 always, then vtable call or sub_141177a80(a1,0x70); returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e25930_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e25930_a1;
extern "C" void GFxShapeNoStyles_dtor(void*);  // 140e25450
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e25930(Opaque_140e25930_a1* self, char flags) {
    GFxShapeNoStyles_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
