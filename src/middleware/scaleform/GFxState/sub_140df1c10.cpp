// name: GFxMeshCacheManager::ClearCache  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxMeshCacheManager::ClearCache(void))
// sub_140df1c10: calls sub_140df1b40(this->+0x28), then tail-calls sub_140e69540(this->+0x20)
#include "types/GFxMeshCacheManager.h"

namespace {
// Struct_140df1c10_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1c10_p {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140df1c10_p) == 0x30, "Struct_140df1c10_p layout");
}
extern "C" void GFxMeshCache_Clear(void* p);  // 140df1b40
extern "C" void GFxRenderGen_ClearAndRelease(void* p);  // 140e69540

extern "C" void sub_140df1c10(GFxMeshCacheManager* manager /* src: GUESS (high) */) {
    GFxMeshCacheManager* p = manager;
    GFxMeshCache_Clear(p->pMeshCache);
    GFxRenderGen_ClearAndRelease(p->pRenderGen);
}
