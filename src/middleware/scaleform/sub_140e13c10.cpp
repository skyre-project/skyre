// name: GMutex::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GMutex's vtable 141a3dc40 in the GFx 3.3.94 library)
// sub_140e13c10: deleting-style dtor: base dtor, then vfunc+0x60 on global or sized free(0x28) on flags&5==5
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e13c10_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e13c10_a1;
extern "C" void GMutex_dtor(void* self);  // 140e13a00
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e13c10(Opaque_140e13c10_a1* a1, char a2) {
    GMutex_dtor(a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x28);
    }
    return a1;
}
