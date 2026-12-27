// ITrianglePathSplitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ITrianglePathSplitter.h
#include "types/ITrianglePathSplitter.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141abc950[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411c5430  name: ITrianglePathSplitter::`scalar deleting destructor'  // src: FO4_PDB (ITrianglePathSplitter::`scalar deleting destructor', vtable sim 0.73)
// ITrianglePathSplitter scalar deleting destructor: set vtable, conditionally free (size 8), return this.
ITrianglePathSplitter* ITrianglePathSplitter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1411c5430);
    *(void**)this = ITrianglePathSplitter_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
