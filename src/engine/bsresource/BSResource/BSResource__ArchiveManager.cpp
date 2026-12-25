// BSResource__ArchiveManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveManager.h
#include "types/BSResource__ArchiveManager.h"
extern "C" char vtbl_141a43d68[];
extern "C" void BSTArray_BSFixedString_dtor(void*);  // 1401c6510
extern "C" void Rec_dtor_c9de0(void*);  // 140ec9de0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140eca130  name: BSResource::ArchiveManager::~ArchiveManager  // src: GUESS (confidence: medium) (sets vtable, destroys member at +0x60, chains to Rec::~Rec at +8)
// sub_140eca130 -- BSResource::ArchiveManager destructor body: set the vtable, destroy the
// member at +0x60, then chain to the sub-object destructor at +8.
void BSResource__ArchiveManager::Destruct_140eca130() {
    SKD_FN(140eca130);
    *((void**)this) = vtbl_141a43d68;
    BSTArray_BSFixedString_dtor((char*)this + 0x60);
    Rec_dtor_c9de0((char*)this + 8);
}

// sub_140eca4d0  name: BSResource::ArchiveManager::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::ArchiveManager; the LE vtable of the class has the same number of slots and this function there)
// sub_140eca4d0 -- BSResource::ArchiveManager scalar deleting destructor (frees 0x78 bytes on bit0)
BSResource__ArchiveManager* BSResource__ArchiveManager::Destruct_140eca4d0(unsigned flags) {
    SKD_FN(140eca4d0);
    *((void**)this) = vtbl_141a43d68;
    BSTArray_BSFixedString_dtor((void**)this + 0xc);  // member at +0x60 torn down first (src: GUESS (low))
    Rec_dtor_c9de0((void**)this + 1);  // Rec::~Rec on the base subobject (src: GUESS (low))
    if ((flags & 1) != 0) operator_delete_sized(this, 0x78);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
