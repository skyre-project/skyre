// name: GASRefCountBase::`scalar deleting destructor'_140d0c1d0  // src: GUESS (confidence: medium) (sets the base vtable 141a27c18 and by the flags frees the object)
// Deleting destructor thunk: set vtable, dispatch free via global vtable slot 0x60 or sized free (0x20).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a27c18.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a27c18[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140d0c1d0(GVClass_141a27c18* a1 /* src: EXE (the objects of vtable 141a27c18 this stores) */, char a2) {
    a1->__vftable = GRefCountBaseGC_323_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x20);
    }
    return a1;
}
