// bhkICharOrientationController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkICharOrientationController.h
#include "types/bhkICharOrientationController.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a7f848[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141069aa0  name: bhkICharOrientationController::`scalar deleting destructor'  // src: FO4_PDB (bhkICharOrientationController::`scalar deleting destructor', vtref sim 0.73)
bhkICharOrientationController* bhkICharOrientationController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141069aa0);
    *(void**)this = bhkICharOrientationController_vftable;
    // bit 0 set: also release the 8-byte block the object owns
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
