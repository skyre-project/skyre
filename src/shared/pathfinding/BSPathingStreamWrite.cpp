// BSPathingStreamWrite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamWrite.h
#include "types/BSPathingStreamWrite.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14192fa38[];

// sub_1407a1fe0  name: BSPathingStreamWrite::`scalar deleting destructor'  // src: FO4_PDB (BSPathingStreamWrite::`scalar deleting destructor', vtable sim 0.73)
BSPathingStreamWrite* BSPathingStreamWrite::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a1fe0);
    // Store the vtable pointer at offset 0.
    *(void**)this = BSPathingStreamWrite_vftable;
    // Bit 0 requests the deleting path, which calls the shared helper with size 8.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
