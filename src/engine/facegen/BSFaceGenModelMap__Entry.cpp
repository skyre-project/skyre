// BSFaceGenModelMap__Entry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenModelMap__Entry.h
#include "types/BSFaceGenModel.h"
#include "types/BSFaceGenModelMap__Entry.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;

// sub_140436b90  name: BSFaceGenModelMap::Entry::`scalar deleting destructor'  // src: LE_MAP (??_GEntry@BSFaceGenModelMap@@UAEPAXI@Z, matched by vtable slot 0x0 of BSFaceGenModelMap::Entry; was: BSFaceGenModelMap::Entry::~Entry (src: FNV_XBOX_PDB))
// Scalar deleting dtor: release ref at +0x10, reset vtable, dec global, free 0x20 block if flag bit0.
BSFaceGenModelMap__Entry* BSFaceGenModelMap__Entry::Destruct_140436b90(char flags /* src: GUESS (high) */) {
    SKD_FN(140436b90);
    // Drop the held ref; the last holder runs its release (vtable slot 1).
    BSFaceGenModel* refObj = this->model;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)((char*)refObj + 8), -1) == 1)
        refObj->DeleteThis();
    // Restore the base vtable before the global count is dropped.
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // Bit 0 set means the deleting variant owns the storage: free the 0x20-byte block.
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
