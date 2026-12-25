// BSTreeManager__IQueryCullingCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreeManager__IQueryCullingCamera.h
#include "types/BSTreeManager__IQueryCullingCamera.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419141d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140661cf0  name: BSTreeManager::IQueryCullingCamera::`scalar deleting destructor'  // src: LE_MAP (??_GIQueryCullingCamera@BSTreeManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTreeManager::IQueryCullingCamera)
BSTreeManager__IQueryCullingCamera* BSTreeManager__IQueryCullingCamera::sub_140661cf0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140661cf0);
    // Install this class's vtable pointer.
    *(void**)this = BSTreeManager_IQueryCullingCamera_vftable;
    // Bit 0 requests freeing the object; size 8 is passed to the free routine.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
