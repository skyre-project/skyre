// IMapCameraCallbacks: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMapCameraCallbacks.h
#include "types/IMapCameraCallbacks.h"
#include "global_names.h"  // global names
extern "C" char DAT_141985f58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140997210  name: IMapCameraCallbacks::~IMapCameraCallbacks  // src: COMMONLIB (vtable slot 0x2: virtual ~IMapCameraCallbacks())
// sub_140997210: IMapCameraCallbacks scalar deleting dtor (vptr store; if (flags&1) free(this, 8)); returns this.
IMapCameraCallbacks* IMapCameraCallbacks::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140997210);
    *(void**)this = IMapCameraCallbacks_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
