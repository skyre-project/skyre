// BSScript__ISavePatcherInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ISavePatcherInterface.h
#include "types/BSScript__ISavePatcherInterface.h"
extern "C" void BSScript_ISavePatcherInterface_dtor(void* self /* src: GUESS (medium) */);  // 141496df0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409f08e0  name: BSScript::ISavePatcherInterface::`scalar deleting destructor'  // src: FO4_PDB (BSScript::ISavePatcherInterface::`scalar deleting destructor', vtable sim 0.74)
// sub_1409f08e0: calls sub_141496df0(this); if (flag & 1) sub_1415a743c(this, 8); returns this.
BSScript__ISavePatcherInterface* BSScript__ISavePatcherInterface::Destruct_1409f08e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409f08e0);
    BSScript_ISavePatcherInterface_dtor(this);  // src: GUESS (low)
    // bit 0 requests the extra call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
