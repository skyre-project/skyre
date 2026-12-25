// name: GRenderer::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GRenderer's vtable 141ab7448 in the GFx 3.3.94 library)
// sub_141187dc0: flag-dispatched init/teardown on an object; returns the object pointer.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_141187dc0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141187dc0_a1;
extern "C" void GRenderer_dtor_6dd80(void*);  // 140d6dd80
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_141187dc0(Opaque_141187dc0_a1* self, char flags) {
    GRenderer_dtor_6dd80(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xc0);
    }
    return self;
}
