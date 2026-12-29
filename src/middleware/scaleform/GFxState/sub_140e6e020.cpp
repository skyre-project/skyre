// name: GFxFontCacheManager::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671; declared void * GFxFontCacheManager::`scalar deleting destructor'(unsigned int))
// GFxState deleting-dtor body: vtable reset, member cleanup, base dtor, conditional free.
#include "types/GMemoryHeap.h"
#include "types/GFxFontCacheManager.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140e6e020_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e6e020_v4;

extern "C" char DAT_141a3fd58[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GFxFontCacheManagerImpl_delete(void* a, int b);  // 140e6e0b0

extern "C" GFxFontCacheManager* sub_140e6e020(GFxFontCacheManager* self, char flags) {
    *(void**)self = GFxFontCacheManager_vftable;
    Opaque_140e6e020_v4* cache = (Opaque_140e6e020_v4*)(self->pCache);
    if (cache)
        GFxFontCacheManagerImpl_delete(cache, 1);
    *(void**)self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x60);
    }
    return self;
}
