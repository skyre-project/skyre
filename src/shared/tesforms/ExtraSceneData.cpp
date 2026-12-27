// ExtraSceneData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSceneData.h
#include "types/ExtraSceneData.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017dae0  name: ExtraSceneData::~ExtraSceneData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraSceneData())
// BSExtraData scalar deleting destructor: set vtable, conditionally free (size 0x18), return this.
void* ExtraSceneData::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14017dae0);
    ExtraSceneData* self /* src: GUESS (high) */ = this;
    *(char**)self = BSExtraData_vftable;
    // bit 0 of flags requests freeing this object (size 0x18)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
