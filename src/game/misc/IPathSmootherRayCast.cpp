// IPathSmootherRayCast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPathSmootherRayCast.h
#include "types/IPathSmootherRayCast.h"
extern "C" void IPathSmootherRayCast_dtor_0aa60(void* a);  // 14120aa60
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411c53f0  name: IPathSmootherRayCast::`scalar deleting destructor'  // src: FO4_PDB (IPathSmootherRayCast::`scalar deleting destructor', vtable sim 0.74)
// sub_1411c53f0: Destroys the object; the caller's flag says whether its memory is freed too.
IPathSmootherRayCast* IPathSmootherRayCast::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411c53f0);
    IPathSmootherRayCast_dtor_0aa60(this);
    // bit 0 of flags requests the extra notification with argument 8
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
