// BSThreadEvent___A0x939fb6bb__Source: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSThreadEvent___A0x939fb6bb__Source.h
#include "types/BSThreadEvent___A0x939fb6bb__Source.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141a22ae8[];
extern "C" long long DAT_143275698;
extern "C" void sub_140ceb4a0(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ceb620  name: BSThreadEvent::`anonymous namespace'::Source::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSThreadEvent::`anonymous namespace'::Source; the LE vtable of the class has the same number of slots and this function there)
// sub_140ceb620 -- scalar deleting destructor of the (0x68-byte) memory-manager wrapper:
// install vtable, clear the global singleton pointer, destroy the embedded member at +8.
// body: MUDCRAB (unmapped/support/Objceb620.cpp)
BSThreadEvent___A0x939fb6bb__Source* BSThreadEvent___A0x939fb6bb__Source::sub_140ceb620(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140ceb620);
    *(char**)this = vtbl_141a22ae8;
    g_BSThreadEvent_InitSDM_ptr = 0;
    sub_140ceb4a0((void**)this + 1);
    if (flags & 1) operator_delete_sized(this, 0x68);  // bit 0 set: free the 0x68-byte block
    return this;
}
