// name: GASRectangleCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASRectangleCtorFunction's vtable 141a31c30 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140da83e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da83e0_a1;
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional dispatch on flag bits of flags; returns self.
extern "C" void* sub_140da83e0(Opaque_140da83e0_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GASFunctionObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
