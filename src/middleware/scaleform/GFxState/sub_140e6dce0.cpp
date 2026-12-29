// name: GFxFontCacheManager::~GFxFontCacheManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.658; declared GFxFontCacheManager::~GFxFontCacheManager(void))
// GFx-derived dtor: reset vptr, delete member at +0x58 (deleting dtor), restore base vptr, tail-call base dtor.
#include "types/GFxFontCacheManager.h"
#include "types/GFxFontCacheManagerImpl.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxFontCacheManagerImpl_delete(void* p, int flags);  // 140e6e0b0
extern "C" char DAT_141a3fd58[];
extern "C" char DAT_141a9a998[];

extern "C" void sub_140e6dce0(GFxFontCacheManager* a) {
    ((void**)a)[0] = GFxFontCacheManager_vftable;
    GFxFontCacheManagerImpl* v = a->pCache;  // src: SCALEFORM_SDK (GFxFontCacheManager::pCache, Include/GFxLoader.h)
    if (v)
        GFxFontCacheManagerImpl_delete(v, 1);
    ((void**)a)[0] = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)a);
}
