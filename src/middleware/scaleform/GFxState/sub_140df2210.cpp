// name: GFxMeshCacheManager::SetMeshCacheMemLimit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.816; declared void GFxMeshCacheManager::SetMeshCacheMemLimit(unsigned __int64))
// sub_140df2210: if a1->+0x28 is non-null, stash arg2 and self in it, call vfunc+0x28 on +0x10, then tail-call vfunc+0x30 on +0x10 with the stashed arg2.
#include "types/GMemoryHeap.h"
#include "types/GFxMeshCache.h"
#include "types/GFxMeshCacheManager.h"

namespace {
// Struct_140df2210_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2210_obj {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140df2210_obj) == 0x30, "Struct_140df2210_obj layout");
}
extern "C" long long sub_140df2210(GFxMeshCacheManager* manager /* src: GUESS (high) */, long long limit /* src: GUESS (high) */) {
    GFxMeshCache* obj = manager->pMeshCache;
    long long result;
    if (obj) {
        GMemoryHeap* x = (GMemoryHeap*)obj->pHeap;
        *(long long*)&obj->MemLimit = limit;
        obj->LimHandler_CachePtr = obj;
        x->vtbl->SetLimitHandler(x, &(*(unsigned char(*)[8])(&obj->LimHandler)));
        GMemoryHeap* y = (GMemoryHeap*)obj->pHeap;
        return ((long long (*)(GMemoryHeap*, long long))y->vtbl->SetLimit)(y, (long long)obj->MemLimit);
    }
    return result;
}
