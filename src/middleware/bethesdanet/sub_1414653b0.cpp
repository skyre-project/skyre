// Allocates a 0x10 object (vtable + copied field), stores it and a function pointer into a2, calls sub_14145cfd0(nullptr), returns a2.
#include "global_names.h"  // global names
#include "types/bnet__CapturingCallable.h"

extern "C" void* (*DAT_143356368)(unsigned long long);  // the allocation function of the library
extern "C" char DAT_141b1d890[];
extern "C" void* bnet_DeleteObject_5d000(void* callable);  // 14145d000
extern "C" void sub_14145cfd0(char* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1414653b0(bnet__CapturingCallable* source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void** callable = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    callable[0] = bnet_std_Functional_IsHttpReplyComplete_vftable;
    callable[1] = source->capturedState;
    out[0] = callable;
    out[1] = (void*)bnet_DeleteObject_5d000;
    sub_14145cfd0(nullptr);
    return out;
}
