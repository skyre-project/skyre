// BSFaceGenMorphData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenMorphData.h
#include "types/BSFaceGenMorphData.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140438f40  name: BSFaceGenMorphData::`scalar deleting destructor'  // src: LE_MAP (??_GBSFaceGenMorphData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSFaceGenMorphData; was: BSFaceGenMorphData::~BSFaceGenMorphData (src: FNV_XBOX_PDB))
BSFaceGenMorphData* BSFaceGenMorphData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140438f40);
    // reset vtable to the BSFaceGenMorphData base
    *(void**)this = NiRefObject_vftable;
    // global live-object counter
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}
