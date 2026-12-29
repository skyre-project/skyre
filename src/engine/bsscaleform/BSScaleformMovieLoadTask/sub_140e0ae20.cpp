// name: Create  // src: GUESS (confidence: low) (pool-allocates a 0x10-byte vtable object initialized with owner, then hands it to sub_140e0e8c0)
// sub_140e0ae20: pool-allocate 0x10-byte object with vtable 0x141a3cd98, init it with a1, then tail-call sub_140e0e8c0(a1, obj).
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/Struct_140d4f8d0.h"
#include "types/GFxDataAllocator.h"
#include "types/GFxLoadProcess.h"
#include "global_names.h"  // global names

extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* self, unsigned long long bytes);  // 140d818b0
extern "C" void GFxSetBackgroundColor_Read(void* obj, void* self);  // 140d4f910
extern "C" long long BSScaleform_AppendArrayElement(void* self, void* obj);  // 140e0e8c0
extern "C" char DAT_141a3cd98[];

extern "C" long long sub_140e0ae20(GFxLoadProcess* owner /* src: GUESS (medium) */) {
    GFxDataAllocator* pool = (GFxDataAllocator*)owner->pLoadData->TagMemAllocator;  // src: GUESS (medium)
    unsigned long long freeSize = pool->BytesLeft;  // src: GUESS (low)
    Struct_140d4f8d0* obj;  // src: GUESS (medium)
    // Take a 0x10-byte slot from the pool's free list; fall back to the slow path when too little remains.
    if (freeSize < 0x10) {
        obj = (Struct_140d4f8d0*)GFxDataAllocator_OverflowAlloc(pool, 0x10);
    } else {
        obj = (Struct_140d4f8d0*)pool->pCurrent;
        *(unsigned long long*)&pool->pCurrent += 0x10;
        pool->BytesLeft = freeSize - 0x10;
    }
    obj->unk00 = GFxSetBackgroundColor_vftable;
    GFxSetBackgroundColor_Read(obj, owner);
    return BSScaleform_AppendArrayElement(owner, obj);
}
