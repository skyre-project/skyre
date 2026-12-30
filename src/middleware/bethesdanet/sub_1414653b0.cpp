// Allocates a 0x10 object (vtable + copied field), stores it and a function pointer into a2, calls sub_14145cfd0(nullptr), returns a2.
#include "global_names.h"  // global names

namespace {
// Struct_1414653b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414653b0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414653b0_a1) == 0x10, "Struct_1414653b0_a1 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);  // the allocation function of the library
extern "C" char DAT_141b1d890[];
extern "C" void* bnet_DeleteObject_5d000(void* callable);  // 14145d000
extern "C" void sub_14145cfd0(char* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1414653b0(Struct_1414653b0_a1* source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void** callable = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    callable[0] = bnet_std_Functional_IsHttpReplyComplete_vftable;
    callable[1] = source->capturedState;
    out[0] = callable;
    out[1] = (void*)bnet_DeleteObject_5d000;
    sub_14145cfd0(nullptr);
    return out;
}
