// name: GFxMeshCacheManager::GetEventHandler  // src: SCALEFORM_SDK (called from a matched function 0.836; declared GRendererEventHandler * GFxMeshCacheManager::GetEventHandler(void))
#include "types/GFxMeshCacheManager.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMeshCacheRenEventHandler.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3bcb8[];

extern "C" GFxMeshCacheRenEventHandler* sub_140df1d60(GFxMeshCacheManager* manager /* src: GUESS (high) */) {
    GFxMeshCacheRenEventHandler* result = (GFxMeshCacheRenEventHandler*)(void*)manager->pRenEventHandler;  // src: SCALEFORM_SDK (the object of vtable 141a3bcb8, sizeof 0x28)
    if (!result) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        result = (GFxMeshCacheRenEventHandler*)mm->vtbl->Alloc_A(mm, 0x28, 0);
        if (result) {
            ((void**)result)[1] = nullptr;
            ((void**)result)[2] = nullptr;
            ((void**)result)[3] = nullptr;
            result->__vftable = DAT_141a3bcb8;
            result->unk20 = manager;
            *(void**)&manager->pRenEventHandler = result;
        } else {
            *(void**)&manager->pRenEventHandler = nullptr;
            return nullptr;
        }
    }
    return result;
}
