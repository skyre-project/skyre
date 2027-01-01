// bhkTrapListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTrapListener.h
#include "types/bhkTrapListener.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141867d88[];
extern "C" char DAT_141823fe8[];
extern "C" long long BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(void* p);  // 1403f67b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140408a80  name: bhkTrapListener::`scalar deleting destructor'  // src: LE_MAP (??_GbhkTrapListener@@UAEPAXI@Z, matched by vtable slot 0x0 of bhkTrapListener; was: bhkTrapListener::~bhkTrapListener (src: FNV_XBOX_PDB))
// Destroys the object; the caller's flag says whether its memory is freed too.
bhkTrapListener* bhkTrapListener::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140408a80);
    // Restore the hkpPhantomListener vtable, run base cleanup, then re-set the outer vtable.
    this->__vftable_hkpPhantomListener_ = hkpPhantomListener_vftable;
    BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(&this->trackedObjects);
    (*(void**)this) = hkpEntityListener_vftable;
    // Bit 0 requests freeing the object (sizeof 0x20).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
