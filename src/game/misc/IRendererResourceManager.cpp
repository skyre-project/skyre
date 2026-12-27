// IRendererResourceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IRendererResourceManager.h
#include "types/IRendererResourceManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b4e690[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141582040  name: IRendererResourceManager::~IRendererResourceManager  // src: GUESS (confidence: medium) (stores vtable, then conditionally frees 8-byte object on flags bit 0)
// IRendererResourceManager scalar deleting dtor: set vtable, optional sized delete(this, 8), return this.
IRendererResourceManager* IRendererResourceManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141582040);
    *(void**)this = IRendererResourceManager_vftable;
    // bit 0 of the flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
