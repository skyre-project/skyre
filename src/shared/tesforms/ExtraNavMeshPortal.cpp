// ExtraNavMeshPortal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraNavMeshPortal.h
#include "types/ExtraNavMeshPortal.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d350  name: ExtraNavMeshPortal::~ExtraNavMeshPortal  // src: COMMONLIB (vtable slot 0x0: ~ExtraNavMeshPortal() override)
// BSExtraData scalar deleting dtor: set vtable, optionally free(this, 0x20), return this.
void* ExtraNavMeshPortal::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017d350);
    ExtraNavMeshPortal* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of flags requests the delete (free 0x20 bytes)
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
