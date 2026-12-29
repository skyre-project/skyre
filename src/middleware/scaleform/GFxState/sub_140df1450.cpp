// name: GFxMeshCacheManager::~GFxMeshCacheManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.964; declared GFxMeshCacheManager::~GFxMeshCacheManager(void))
#include "types/GRendererEventHandler.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMeshCacheManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df1450_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1450_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140df1450_self) == 0x38, "Struct_140df1450_self layout");
}
extern "C" void** GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void ListNode_Remove(void* p);  // 140d6e8b0
extern "C" char DAT_141a3bc70[];
extern "C" char DAT_141a9a998[];

extern "C" void** sub_140df1450(GFxMeshCacheManager* meshCacheManager) {
    GFxMeshCacheManager* self = meshCacheManager;
    (*(void**)self) = GFxMeshCacheManager_vftable;
    void* renEventHandler = self->pRenEventHandler;
    if (renEventHandler) {
        ListNode_Remove(renEventHandler);
        GRendererEventHandler* reloadedRenEventHandler = (GRendererEventHandler*)self->pRenEventHandler;
        if (reloadedRenEventHandler)
            reloadedRenEventHandler->vtbl->__vecDelDtor(reloadedRenEventHandler, 1);
    }
    GRefCountNTSImpl_Release(self->pMeshCache);
    GRefCountNTSImpl_Release(self->pRenderGen);
    GMemoryHeap* o18 = (GMemoryHeap*)self->pHeap;
    o18->vtbl->Release(o18);
    (*(void**)self) = GFxState_vftable;
    return GRefCountImplCore_dtor_f3100((void**)self);
}
