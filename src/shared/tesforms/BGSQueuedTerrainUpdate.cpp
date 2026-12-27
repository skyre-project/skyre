// BGSQueuedTerrainUpdate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedTerrainUpdate.h
#include "types/BGSQueuedTerrainUpdate.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418e3018[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14051c480  name: BGSQueuedTerrainUpdate::`scalar deleting destructor'  // src: LE_MAP (??_GBGSQueuedTerrainUpdate@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSQueuedTerrainUpdate)
// BGSQueuedTerrainUpdate scalar deleting dtor: set vtable, optionally sized-free (size 0x18), return this.
BGSQueuedTerrainUpdate* BGSQueuedTerrainUpdate::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14051c480);
    *((void**)this) = BGSQueuedTerrainUpdate_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
