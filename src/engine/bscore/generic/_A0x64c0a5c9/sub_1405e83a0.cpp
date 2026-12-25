// name: `anonymous namespace'::LoadMenuOpenCloseListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<MenuOpenCloseEvent>; the LE vtable of the class has the same number of slots and this function there; 11 of 11 other sourced functions in this slot have the name)
#include "types/_A0x64c0a5c9__LoadMenuOpenCloseListener.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14185ec08[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Sets the object's vtable pointer; bit 0 of flags requests freeing the 8-byte object.
extern "C" _A0x64c0a5c9__LoadMenuOpenCloseListener* sub_1405e83a0(_A0x64c0a5c9__LoadMenuOpenCloseListener* self, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSTEventSink_MenuOpenCloseEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;
}
