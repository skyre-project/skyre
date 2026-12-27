// BSPathingCellManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingCellManager.h
#include "types/BSPathingCellManager.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418dcd70[];
extern "C" void* DAT_1431eccb8;

// sub_1404df030  name: BSPathingCellManager::~BSPathingCellManager  // src: COMMONLIB (vtable slot 0xa: virtual ~BSPathingCellManager())
BSPathingCellManager* BSPathingCellManager::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1404df030);
    *((void**)this) = BSPathingCellManager_vftable;
    BSPathingCellManager_pInstance = 0;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
