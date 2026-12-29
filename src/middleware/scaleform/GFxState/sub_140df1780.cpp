// name: GFxMeshCacheRenEventHandler::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMeshCacheRenEventHandler's vtable 141a3bcb8 in the GFx 3.3.94 library)
// sub_140df1780: deleting-style dtor; sets vtable, optional dispose via global vfunc+0x60 or sized free (0x28)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3bc78.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3bc78[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140df1780(GVClass_141a3bc78* a1 /* src: EXE (the objects of vtable 141a3bc78 this stores) */, char a2) {
    a1->__vftable = GRendererEventHandler_vftable;
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x28);
    }
    return a1;
}
