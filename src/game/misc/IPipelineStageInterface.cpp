// IPipelineStageInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPipelineStageInterface.h
#include "types/IPipelineStageInterface.h"
extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2db0  name: IPipelineStageInterface::`scalar deleting destructor'  // src: FO4_PDB (IPipelineStageInterface::`scalar deleting destructor', vtable sim 0.74)
// sub_1411d2db0: Destroys the object; the caller's flag says whether its memory is freed too.
IPipelineStageInterface* IPipelineStageInterface::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411d2db0);
    IPipelineStageInterface_dtor(this);
    // bit 0 of flags gates the extra call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
