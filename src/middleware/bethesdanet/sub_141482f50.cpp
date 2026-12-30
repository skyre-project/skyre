// name: bnet_std::Functional::Callable::MakeOwned_141482f50  // src: GUESS (confidence: medium) (Allocates a 16-byte object (vtable + copy of a1->[8]), stores it and bnet::DeleteObject_14145d000 into a2, calls sub_14147e120(nullptr))
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 16-byte object (vtable + copy of a1->[8]), stores it and sub_14145d000 into a2, calls sub_14147e120(nullptr).
#include "global_names.h"  // global names

namespace {
// Struct_141482f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482f50_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141482f50_a1) == 0x10, "Struct_141482f50_a1 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b21068[];
extern "C" void* bnet_DeleteObject_5d000(void* callable);  // 14145d000
extern "C" void sub_14147e120(char* a);

extern "C" void** sub_141482f50(Struct_141482f50_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        void** copy = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
        copy[0] = bnet_std_Functional_SecureSocket_IsTokenComplete_vftable;
        copy[1] = self->capturedState;
        out[0] = copy;
        out[1] = (void*)bnet_DeleteObject_5d000;
        sub_14147e120(nullptr);
        return out;
    } catch (...) {
        throw;
    }
}
