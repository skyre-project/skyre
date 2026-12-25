// name: GASKeyObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASKeyObject's vtable 141a355d0 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional release/dispatch on flag bits of a2; returns a1.
extern "C" char* sub_140dbf050(char* a1, char a2) {
    GASObject_dtor(a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)(a1, 0x68);
    }
    return a1;
}
