// name: GASSharedObjectLoader::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GASSharedObjectLoader's vtable 141a37b88 in the GFx 3.3.94 library)
// sub_140dcd060: flag-driven teardown of object a1 (vtable dispatch on global, sub_140cf3100, then vtable or sized free).
#include "types/GMemoryHeap.h"
#include "types/GASSharedObjectLoader.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140dcd060(GASSharedObjectLoader* a1, char a2) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1->unk20);
    GRefCountImplCore_dtor_f3100((void**)a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return (void**)a1;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)a1, 0x40);
    }
    return (void**)a1;
}
