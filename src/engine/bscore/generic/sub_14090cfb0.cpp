// name: `anonymous namespace'::ConsoleHotkeyManager::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTEventSink<InputEvent *>; 5 of 5 other sourced functions in this slot have the name)
// sub_14090cfb0: BSTEventSink<InputEvent*> ctor; registers sink, optional scalar-delete (size 0x10).
#include "types/_A0x1613a816__ConsoleHotkeyManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_141970b20[];
extern "C" char DAT_14190d2a8[];
extern "C" void* DAT_143204b30;
extern "C" void* DAT_143256090;
extern "C" void BSTEventSource_UnregisterSink_45140(void*, void*);  // 140645140
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x1613a816__ConsoleHotkeyManager* sub_14090cfb0(_A0x1613a816__ConsoleHotkeyManager* self /* src: GUESS (high) */, char freeOnDelete /* src: GUESS (medium) */) {
    try {
        *((void**)self) = ConsoleHotkeyManager_vftable;
        BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, self);  // src: GUESS (low)
        *((void**)self) = BSTEventSink_InputEvent_Ptr_vftable;
        g_pConsoleHotkeyManager = 0;
        // bit 0 selects the scalar-deleting variant (frees the 0x10-byte object)
        if (freeOnDelete & 1) operator_delete_sized(self, 0x10);
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
