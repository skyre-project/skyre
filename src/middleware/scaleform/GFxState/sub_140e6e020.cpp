// name: GFxFontCacheManager::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671; declared void * GFxFontCacheManager::`scalar deleting destructor'(unsigned int))
// GFxState deleting-dtor body: vtable reset, member cleanup, base dtor, conditional free.
#include "gfx_delete.h"
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxFontCacheManager.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a3fd58[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxFontCacheManagerImpl_delete(void* a, int b);  // 140e6e0b0

extern "C" GFxFontCacheManager* sub_140e6e020(GFxFontCacheManager* self, unsigned flags) {
    *(void**)self = GFxFontCacheManager_vftable;
    GFxFontCacheManagerImpl* cache = (self->pCache);
    if (cache)
        GFxFontCacheManagerImpl_delete(cache, 1);
    *(void**)self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x60);
    return self;
}
