// name: GFxMeshCache::deleteMeshSet  // src: SCALEFORM_SDK (called from a matched function 0.786; declared void GFxMeshCache::deleteMeshSet(GFxCachedMeshSet *))
// Unlinks node a2 from an intrusive list, releases its refcounted owner under a1's critical section, and pushes it onto a1's free list.
#include "types/GFxMeshCache.h"
#include "types/GFxShapeBase.h"
#include "types/GFxCachedMeshSetBag.h"
#include "types/GFxMeshSet.h"
#include "types/GFxCachedMeshSet.h"
#include "types/Struct_140df22c0.h"
#include <windows.h>

namespace {
// Struct_140df22c0_cachedMeshSet: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df22c0_cachedMeshSet {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140df22c0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df22c0_v4 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df22c0_v4) == 0x10, "Struct_140df22c0_v4 layout");
}

extern "C" unsigned int GFxMeshSet_GetNumStrokes(char* a);  // 140e67300

extern "C" long long sub_140df22c0(GFxMeshCache* self, GFxCachedMeshSet* cachedMeshSet) {
    GFxCachedMeshSetBag* ownerBag = cachedMeshSet->pOwnerBag;
    cachedMeshSet->pPrevInBag->pNextInBag = cachedMeshSet->pNextInBag;
    cachedMeshSet->pNextInBag->pPrevInBag = cachedMeshSet->pPrevInBag;
    if ((*(int32_t*)&ownerBag->NumMeshSets)-- == 1 && (char*)ownerBag != (char*)(void*)self->pSafetyBag) {
        EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
        GFxShapeBase* ownerShape = ownerBag->pOwnerShape;
        if (ownerShape) {
            ownerShape->cachedMeshSets = 0;
            ownerShape->meshCache = 0;
        } else {
            (*(Struct_140df22c0**)ownerBag)->unk08 = (((Struct_140df22c0_v4*)ownerBag)->next);
            *(void**)((((Struct_140df22c0_v4*)ownerBag)->next)) = *(Struct_140df22c0**)ownerBag;
        }
        *(void**)&(*(Struct_140df22c0**)ownerBag) = self->freeBags;
        self->freeBags = ownerBag;
        LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
    }
    --self->NumMeshes;
    self->NumStrokes -= GFxMeshSet_GetNumStrokes((char*)cachedMeshSet->pMeshSet);
    ((Struct_140df22c0_cachedMeshSet*)(*(void**)cachedMeshSet))->next = (cachedMeshSet->pNext);
    *(void**)((cachedMeshSet->pNext)) = (*(void**)cachedMeshSet);
    GFxMeshSet* meshSet = cachedMeshSet->pMeshSet;
    if (meshSet)
        (*(void (**)(void*, int))(meshSet->__vftable))(meshSet, 1);
    long long result = (long long)self->freeMeshSets;
    *(long long*)&(*(void**)cachedMeshSet) = result;
    self->freeMeshSets = cachedMeshSet;
    return result;
}
