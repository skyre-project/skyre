// name: GFxDrawTextManager::CreateText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917, 1 matched callees agree; declared GFxDrawText * GFxDrawTextManager::CreateText(void))
// sub_141181750: vcall obj->vt[0x50](obj,0x80,0); if non-null tail-call sub_14117f660(result,this)
#include "types/GMemoryHeap.h"
#include "types/GFxDrawTextManager.h"
#include "types/BSTask.h"
#include "types/GFxDrawTextImpl.h"

extern "C" GFxDrawTextImpl* GFxDrawTextImpl_ctor(void* movie /* src: GUESS (low) */, BSTask* owner /* src: GUESS (low) */);  // 14117f660

extern "C" void* sub_141181750(GFxDrawTextManager* self /* src: GUESS (high) */) {
    GMemoryHeap* obj = self->pHeap;  // src: GUESS (medium) (object at +0x20, class unknown)
    void* loadedMovie = obj->vtbl->Alloc_A(obj, 0x80, 0);  // src: GUESS (low) (result of vtable slot 0x50)
    if (loadedMovie)
        return GFxDrawTextImpl_ctor(loadedMovie, (BSTask*)self);  // src: GUESS (low)
    return loadedMovie;  // src: GUESS (low)
}
