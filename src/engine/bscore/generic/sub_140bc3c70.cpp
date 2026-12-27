// name: `anonymous namespace'::DeferredUpdate::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// sub_140bc3c70: BSTMessageQueue<BSAnimationGraphManager> dtor body; closes handle at +0x428, resets global, optional free.
#include "types/_A0x8b4a4c54__DeferredUpdate.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141a057b0[];
extern "C" void* DAT_143267470;

// Closes the queue's handle, resets the global, and frees the object when bit 0 of freeSelf is set.
extern "C" _A0x8b4a4c54__DeferredUpdate* sub_140bc3c70(_A0x8b4a4c54__DeferredUpdate* self /* src: GUESS (high) */, unsigned int freeSelf /* src: GUESS (medium) */) {
    CloseHandle(self->unk428);
    g_pDeferredUpdate = 0;
    *(char**)self = BSTMessageQueue_BSTSmartPointer_BSAnimationGraphManager_BSTSmartPointerIntrusiveRe_vftable;
    if ((freeSelf & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((char*)self, 0x438);
    return self;  // src: GUESS (low)
}
