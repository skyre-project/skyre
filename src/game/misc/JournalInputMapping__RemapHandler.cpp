// JournalInputMapping__RemapHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JournalInputMapping__RemapHandler.h
#include "types/JournalInputMapping__RemapHandler.h"
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14190d2a8[];

// sub_1409a8150  name: JournalInputMapping::RemapHandler::`scalar deleting destructor'  // src: LE_MAP (??_GRemapHandler@JournalInputMapping@@UAEPAXI@Z, matched by vtable slot 0x0 of JournalInputMapping::RemapHandler)
long long JournalInputMapping__RemapHandler::Destruct_1409a8150(char freeAfterDtor /* src: GUESS (medium) */) {
    SKD_FN(1409a8150);
    try {
        // Release the handler object held at +0x18 when flag 0x40 is set in +0x20.
        if ((*(unsigned*)((long long)this + 0x20) & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)((long long)this + 0x18), (char*)((long long)this + 0x18), *(int**)((long long)this + 0x28));  // src: GUESS (low)
            *(long long*)((long long)this + 0x18) = 0;
        }
        *(void**)this = BSTEventSink_InputEvent_Ptr_vftable;
        // Bit 0 of the deleting-dtor flag requests freeing the 0x30-byte object.
        if (freeAfterDtor & 1)
            operator_delete_sized(this, 0x30);
    } catch (...) {
        throw;
    }
    return ((long long)this);  // src: GUESS (low)
}
