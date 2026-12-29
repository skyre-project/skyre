// name: GFxMeshCacheRenEventHandler::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMeshCacheRenEventHandler's vtable 141a3bcb8 in the GFx 3.3.94 library)
// sub_140df1780: deleting-style dtor; sets vtable, optional dispose via global vfunc+0x60 or sized free (0x28)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3bc78.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3bc78[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140df1780(GVClass_141a3bc78* self /* src: EXE (the objects of vtable 141a3bc78 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GRendererEventHandler_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x28);
    }
    return self;
}
