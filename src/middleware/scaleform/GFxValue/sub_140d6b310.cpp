// name: GASArrayObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASArrayObject's vtable 141a2c670 in the GFx 3.3.94 library)
// sub_140d6b310: calls sub_140d6b0d0(a1); if (a2&1) { if !(a2&4) vcall [DAT_143275ae0+0x60](obj,a1) else sub_141177a80(a1,0x98) }; returns a1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140d6b310_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6b310_a1;

extern "C" void GASArrayObject_dtor(void* p);  // 140d6b0d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d6b310(Opaque_140d6b310_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GASArrayObject_dtor(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned int))&crt_global_delete)(self, 0x98);
    }
    return self;
}
